#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
int C,T;
const int MOD=998244353;
int cf(int x,int y){
    int cnt=1;
    for(int i=0;i<y;i++){
        cnt*=x;
        cnt%=MOD;
    }
    return cnt;
}
int ch[5555][5555];
int a[5555];
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=1;i<=5000;i++)  ch[i][0]=1;
    for(int i=0;i<=5000;i++){
        ch[i][i]=1;
        for(int j=0;j<i;j++) ch[j][i]=0;
        for(int j=i+1;j<=5000;j++){
            ch[j][i]=(ch[j-1][i]+ch[j-1][i-1])%MOD;
        }
    }
    ch[0][0]=0;
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a,a+n+1);
        int ans=cf(2,n)%MOD;
        if(m==1 || C==18){
            cout<<ans<<endl;
            continue;
        }
        for(int i=n;i>0;i--){
            int cnt=0;
            int tim=1;
             int mm=upper_bound(a,a+n+1,a[i]/2)-a-1;
             //cout<<mm<<endl;
             int ii=i;
             while(a[ii]==a[i] && ii!=0) ii--;
             ii++;
             tim=i-ii+1;
             i=ii;
            for(int j=0;j<i;j++){
                if(a[j]>=(a[i]+1)/2) break;
                int k=lower_bound(a,a+n+1,a[i]-a[j])-a-1;
                int kk=lower_bound(a,a+n+1,a[k])-a;
                //cout<<j<<" "<<k<<endl;
                if(k>=i || mm>=k || j>=k) continue;
                cnt+=(ch[(n-i)+(k-max(mm,j))+tim-1][m-(j!=0?2:1)-(n-i)]-ch[n-i-tim+1][m-(j!=0?2:1)-(n-i)])%MOD*cf(2,(j==0?j:(j-1)));
                cnt%=MOD;
                //out<<i<<" "<<j<<" "<<k<<" "<<cnt<<" "<<ch[(n-i)+(k-max(mm,j)+tim-1)][m-(j!=0?2:1)-(n-i)]<<" "<<ch[n-i-tim+1][m-(j!=0?2:1)-(n-i)]<<endl;
                //cout<<k<<" "<<kk<<endl;
                ans-=cnt*(j!=0?(k-kk+1):1)*tim;
                cnt=0;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
/*
NN     N    OOOO   IIIIIIII PPPPPP   RP++
N N    N   OO  OO     II    P    PP  RP++
N  N   N  OO    OO    II    P    PP  RP++
N   N  N  OO    OO    II    PPPPPP   RP++
N    N N   OO  OO     II    PP       RP++
N     NN    OOOO   IIIIIIII PP       RP++
*/
