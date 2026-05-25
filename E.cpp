#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, P, S;
    cin >> N >> P >> S;

    int t[3], d[3];
    for (int i = 0; i < 3; i++) cin >> t[i];
    for (int i = 0; i < 3; i++) cin >> d[i];

    const long long INF = (long long)4e18;
    vector<vector<long long>> dp(N + 1, vector<long long>(S + 1, INF));
    dp[0][0] = 0;

    for (int laps = 0; laps < N; laps++) {
        for (int stops = 0; stops <= S; stops++) {
            if (dp[laps][stops] == INF) continue;

            for (int tire = 0; tire < 3; tire++) {
                for (int len = 1; len <= d[tire] && laps + len <= N; len++) {
                    int additionalPitStops;
                    if (laps == 0) {
                        additionalPitStops = 0;
                    } else {
                        additionalPitStops = 1;
                    }
                    int newStops = stops + additionalPitStops;
                    if (newStops > S) continue;

                    long long cost = (long long)len * t[tire];
                    if (additionalPitStops == 1) {
                        cost += P;
                    } else {
                        cost += 0;
                    }
                    dp[laps + len][newStops] = min(dp[laps + len][newStops], dp[laps][stops] + cost);
                }
            }
        }
    }

    long long ans = INF;
    for (int stops = 0; stops <= S; stops++) {
        ans = min(ans, dp[N][stops]);
    }

    cout << ans << '\n';
    return 0;
}
