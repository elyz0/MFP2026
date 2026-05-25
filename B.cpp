#include <bits/stdc++.h>
using namespace std;

using int64 = long long;

static string roundResult(const array<int64, 26>& cntA, const array<int64, 26>& cntP) {
    array<int64, 26> a = cntA;
    array<int64, 26> p = cntP;

    int ia = 0, ip = 0;
    while (ia < 26 && ip < 26) {
        while (ia < 26 && a[ia] == 0) ++ia;
        while (ip < 26 && p[ip] == 0) ++ip;

        if (ia == 26 || ip == 26) break;

        if (ia < ip) return "ADA";
        if (ia > ip) return "PY";

        int64 take = min(a[ia], p[ip]);
        a[ia] -= take;
        p[ip] -= take;
    }

    int64 remA = 0, remP = 0;
    for (int i = 0; i < 26; ++i) {
        remA += a[i];
        remP += p[i];
    }

    if (remA == 0 && remP == 0) {
        // Pelo enunciado adaptado pelo usuário: empate deve ser reportado como ADA.
        return "ADA";
    }
    if (remA == 0) return "ADA";
    return "PY";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string sA, sP;
    cin >> sA >> sP;

    int Q;
    cin >> Q;

    array<int64, 26> cntA{};
    array<int64, 26> cntP{};

    for (int i = 0; i < (int)sA.size(); ++i) {
        char c = sA[i];
        int idx = c - 'a';
        cntA[idx]++;
    }

    for (int i = 0; i < (int)sP.size(); ++i) {
        char c = sP[i];
        int idx = c - 'a';
        cntP[idx]++;
    }

    while (Q--) {
        int t;
        cin >> t;

        if (t == 1 || t == 2) {
            int64 k;
            string s;
            cin >> k >> s;

            array<int64, 26> local{};
            for (char c : s) local[c - 'a']++;

            if (t == 1) {
                for (int i = 0; i < 26; ++i) cntA[i] += local[i] * k;
            } else {
                for (int i = 0; i < 26; ++i) cntP[i] += local[i] * k;
            }
        } else {
            cout << roundResult(cntA, cntP) << '\n';
        }
    }

    return 0;
}


