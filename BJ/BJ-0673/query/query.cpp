    #include<bits/stdc++.h>
    #define int long long

    using namespace std;

    void init()
    {
        freopen( "query.in" , "r" , stdin );
        freopen( "query.out" , "w" , stdout );
        ios::sync_with_stdio(0);
        cin.tie(0);
        cout.tie(0);
    }

    int n , a[5010] , q , sum[5010] , mx[5010];

    signed main()
    {
        init();
        cin >> n;
        for ( int i = 1 ; i <= n ; i++ )
            cin >> a[i];
        for ( int i = 1 ; i <= n ; i++ )
            sum[i] = sum[i - 1] + a[i];
        cin >> q;
        // cout << a[3] << endl;
        while ( q-- )
        {
            int ql , qr , ans = 0;
            int mx[5010];
            cin >> ql >> qr;
            memset( mx , -0x3f , sizeof mx );
            for ( int len = ql ; len <= qr ; len++ )
                for ( int l = 1 ; l <= n - len + 1 ; l++ )
                {
                    int r = l + len - 1;
                    for ( int i = l ; i <= r ; i++ )
                    {
                        mx[i] = max( mx[i] , sum[r] - sum[l - 1] );
                        // if ( i == 3 )
                            // cout << l << ' ' << r << ' ' << mx[i] << ' ' << sum[r] - sum[l - 1] << endl;
                    }
                }
            for ( int i = 1 ; i <= n ; i++ )
            {
                ans ^= i * mx[i];
                // cout << mx[i] << ' ';
            }
            // cout << endl;
            cout << ans << endl;
        }
        return 0;
    }