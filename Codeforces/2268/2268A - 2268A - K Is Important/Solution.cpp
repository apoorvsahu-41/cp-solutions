#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> v(n + 2);
    for (int i = 1; i <= n; i++)
        cin >> v[i];

    ll ans = 0;
    if (n >= 2 * k - 1)
    {
        for (int i = k; i <= n - k + 1; i++)
            ans += v[i];
        for (int i = 1; i <= k - 1; i++)
            ans += max(v[i], v[n + 1 - i]);
    }
    else
    {
        for (int i = 1; i <= n - k + 1; i++)
            ans += max(v[i], v[n + 1 - i]);
    }
    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}