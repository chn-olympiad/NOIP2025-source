#include<bits/stdc++.h>
#define pii pair<long long,long long>
#define mp make_pair
#define pb push_back
using namespace std;
int c,t,n,m,a[5005],nxt[5005],cf[5005];
int C[5005][5005];
const int mod1=998244353;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    C[0][0]=1;
    cf[0]=1;
    for(int i=1;i<=5000;i++){
        C[i][0]=C[i][i]=1;
        cf[i]=cf[i-1]*2%mod1;
        for(int j=1;j<i;j++){
            C[i][j]=C[i-1][j]+C[i-1][j-1];
            if(C[i][j]>=mod1)C[i][j]-=mod1;
        }
    }
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        reverse(a+1,a+n+1);
        int l=0;
        a[n+1]=0;
        for(int i=1;i<=n;i++){
            while(a[l+1]*2>a[i])l++;
            nxt[i]=l;
        }
        l=0;
        long long ans=0;
        for(int i=1;i<=n;i++){
            while(a[l+1]>=a[i]*2)l++;
            int k=i;
            for(int j=l+1;j<i;j++){
                int t=m-2-(j-1),t1=(i-1)-1,t2=nxt[j];
                if(t<0||t>t1)continue;
                long long qwq=(a[i]<a[j]);
                k=max(k,t2+1);
                while(k<=n&&a[i]+a[k]>=a[j])k++;
                if(k<=n)qwq+=cf[n-k+1]-1;
                ans+=C[t1][t]*qwq;
                ans%=mod1;
            }
        }
        long long ans1=(cf[n]-ans+mod1)%mod1;
        cout<<ans1<<"\n";
    }
    return 0;
}
