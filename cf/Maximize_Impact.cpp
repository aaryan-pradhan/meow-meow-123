#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define all(x) (x).begin(), (x).end()

ll maximizeImpact(vector<ll> d, vector<ll> s, ll b)
{
    vector<vector<ll>> c(64);
    for (ll j = 0; j < d.size(); j++)
    {
        if (d[j] < 63)
        {
            c[d[j]].push_back(s[j]);
        }
    }
    ll ans = 0;
    for (ll t = 0; t < 63; t++)
    {
        sort(all(c[t]), greater<ll>());
        ll k = c[t].size(), i = 0;
        if ((b >> t & 1) && k > 0)
        {
            ans += c[t][0]; i = 1;
        }
        while (i + 1 < k)
        {
            c[t + 1].push_back(c[t][i] + c[t][i + 1]); i += 2;
        }
        if (i < k)
        {
            c[t + 1].push_back(c[t][i]);
        }
    }
    return ans;
}

void solve()
{
    ll m; cin >> m;
    vector<ll> d(m), s(m);
    for (ll &x : d)
    {
        cin >> x;
    }
    for (ll &x : s)
    {
        cin >> x;
    }
    ll b; cin >> b;
    cout << maximizeImpact(d, s, b) << "\n";
}

signed main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    solve();
}
