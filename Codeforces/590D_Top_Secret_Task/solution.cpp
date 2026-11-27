#include <bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(ll i = a; i < b; i++)
#define ROF(i,a,b) for(ll i = b-1; i >= a; i--)
typedef long long ll;

const int maxn = 200, maxm = 1e4+50, inf = 2e9;
ll n, ans, sum, k, arr[maxn], dp[maxn][maxm];

void solve()
{
    ans = inf, sum = 0;
    cin >> n >> k >> sum;
    FOR(i, 1, n+1)
    {
        cin >> arr[i];
    }
    FOR(i, 0, maxn-5)
    {
        fill(dp[i], dp[i]+maxm, inf);
    }
    dp[0][0] = 0;
    FOR(j, 1, n+1)
    {
        ROF(i, 0, min(k, j))
        {
            FOR(p, 0, maxm-5)
            {
                dp[i+1][p+(j-i-1)] = min(dp[i+1][p+(j-i-1)], dp[i][p]+arr[j]);
            }
        }
    }
    FOR(i, 0, min(sum, (ll)maxm-5)+1)
    {
        ans = min(ans, dp[k][i]);
    }
    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    solve();
    return 0;
}

590D
