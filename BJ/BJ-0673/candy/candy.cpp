#include<bits/stdc++.h>
#define st first
#define nd second
#define mp make_pair

using namespace std;

void init()
{
    freopen( "candy.in" , "r" , stdin );
    freopen( "candy.out" , "w" , stdout );
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}

int n;
long long m , a[100010][2] , mn = ~0ULL >> 1, ans;
set < pair < long long , long long > > s;


int main()
{
    init();
    cin >> n >> m;
    for ( int i = 1 ; i <= n ; i++ )
    {
        cin >> a[i][0] >> a[i][1];
        mn = min( mn , a[i][0] + a[i][1] );
        s.insert( { a[i][0] , a[i][1] } );
    }

    while ( m >= 0 )
    {
        auto tmp1 = *s.begin();
        long long tmp;

        // take two
        if ( s.size() >= 2 )
        {
            auto it = s.begin();
            auto tmp2 = *++it;
            tmp = min( mn , tmp1.st + tmp2.st );
            if ( m >= tmp )
            {
                m -= tmp;
                ans += 2;
                if ( tmp < mn )
                {
                    s.erase( s.begin() );
                    s.erase( s.begin() );
                    s.insert( mp( tmp1.nd , tmp1.st ) );
                    s.insert( mp( tmp2.nd , tmp2.st ) );
                }
                #ifdef lhw
                cout << m << ' ' << ans << endl;
                #endif
                continue;
            }
        }
        tmp = tmp1.st;
        if ( m >= tmp )
        {
            m -= tmp;
            ans++;
            s.erase( s.begin() );
            s.insert( mp( tmp1.nd , tmp1.st ) );
        }
        else break;

        #ifdef lhw
        cout << m << ' ' << ans << endl;
        #endif
    }

    cout << ans << endl;
    return 0;
}