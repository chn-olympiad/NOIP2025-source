#include <bits/stdc++.h>
using namespace std;
const int N = 5010;
int c,t,n,m,a[N],ans,mod = 998244353;
int cal[N+5],lac[N+5],lst,cnt = 1;
int pow(int x,int d)
{
    int re = 1;
    while(d)
    {
        if(d&1) re = 1ll*re*x%mod;
        x = 1ll*x*x%mod;
        d/=2;
    }
    return re;
}
int C(int x,int y)
{
    if(x > y) return 0;
    return 1ll*lac[y]*cal[x]%mod*cal[y-x]%mod;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    lac[0] = 1;
    for (int i = 1;i<=N;i++)
        lac[i] = 1ll*lac[i-1]*i%mod;
    cal[N] = pow(lac[N],mod-2);
    for (int i = N-1;i>=0;i--)
        cal[i] = 1ll*cal[i+1]*(i+1)%mod;
    //printf("%d %d %d %d %d    ",cal[1],cal[2],lac[1],lac[2],C(1,2));
    //printf("!%d %d  ",C(1,2),C(2,3));
    //for (int i = 0;i<=5;i++)
     //   for (int j = 0;j<=5;j++)
      //      printf("%d %d %d  ",i,j,C(i,j));
    //printf("%d\n",cal[1]);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        ans = pow(2,n);
        for (int i = 1;i<=n;i++)
            scanf("%d",&a[i]);
        sort(a+1,a+1+n);
        //printf("%d   ",ans);
        for (int i = n;i>=1;i--)
        {
            //if(i != 1 && a[i] == a[i-1]){
             //   cnt++;
              //  continue;
            //}
            int db = i,k;
            while(db > 1 && a[db-1]*2>a[i])
                db--;
            k = db-1;
            for (int j = db;j<i;j++){
                if(a[j] >= a[i]) continue;
                while(k > 0 && a[j]+a[k] >= a[i]) k--;
                lst = 1ll*C(m-n+i-2,n-j-1)*pow(2,k)%mod;
                ans = (ans-1ll*C(m-n+i-2,n-j-1)*pow(2,k)%mod*cnt%mod+mod)%mod;//?
            }
            cnt = 1;
            //printf("%d %d  ",i,ans);
            //for (int j = i+1;j<=n;j++){
                //while(k>0 && a[j]+a[k] >= )k--;
                //if(k == 0) break;
                //ans = (ans-1ll*C(m-2-j,n-j)*pow(2,k)%mod+mod)%mod;
                //c(m-2-j,n-j)
            //}

        }
        printf("%d\n",ans);
    }
    return 0;
}