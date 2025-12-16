#include<bits/stdc++.h>
using namespace std;

int cf(int x)
{
    int ans = 1;
    for(int i = 1; i <= x; i++)
    {
        ans *= 2;
        ans = ans%998244353;
    }
    return ans;
}


int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    for(int x = 1; x <= t; x++)
    {
        int n, m;
        cin >> n >> m;
        int ans = cf(n);
        int a[n+3];
        for(int i = 1; i <= n; i++)
            cin >> a[i];
        sort(a+1,a+n+1);
        a[0]=0;

        int xx=0;
        for(int i = 1; i <= n-1; i++)
        {
            for(int j = i+1; j <= n; j++)
            {
                if(a[j]<a[i]*2 && (n-j)*2+2+j-i-1>=m)
                {
                    for(int k = i-1; k >= 0; k--)
                    {
                        if(a[k]+a[i]<a[j])
                        {
                            if(m-(n-j)-2<0)
                                continue;
                            int mi=1;
                            for(int c = 1; c < k; c++)
                            {
                                mi*=2;
                                mi = mi % 998244353;
                            }

                            for(int c = 1; c <= m-(n-j)-2; c++)
                            {
                                mi*=(n-i-1)+1-c;
                                mi/=c;
                                mi = mi % 998244353;
                            }
                            //cout << a[k] <<" "<< a[i] <<" "<< a[j]<<" "<<mi<<endl;
                            ans -= mi;
                            if(ans<0)
                                ans+=998244353;
                        }
                    }
                }
            }
        }
        cout << ans <<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
