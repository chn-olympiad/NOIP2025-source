#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;

ull mod = 18446744073709551603;

int a[50001];
int p[50001];

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    int n;
    cin >> n;
    for(int i = 1;i <= n;++i)
        cin >> a[i];
    int q;
    cin >> q;
    while(q--)
    {
        int ans = 0;
        int Lj,Rj;
        cin >> Lj >> Rj;
        int l,r;
        int length;
        for(int i = 1;i <= n;++i)
        {
            int k = -100000;
            l = 1;r = i;
            while(!(l == r && l == n))
            {
                length = r-i+1;
                if(length < Lj)
                {
                    r++;
                    continue;
                }
                else if(length > Rj)
                {
                    r = ++l;
                    continue;
                }
                else
                {
                    int sum = 0;
                    for(int j = l;j <= r;++j)
                        sum += a[j];
                    k = max(k,sum);
                    r++;
                }
            }
            p[i] = k;
        }
        ans = p[1];
        for(int i = 2;i <= n;++i)
            ans = (ans ^ p[i]);
        cout << ans << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
