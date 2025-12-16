#include<bits/stdc++.h>
using namespace std;
long long mod=998244353;
int n,m;
long long x[5005];
int CC,T;
long long C[5005][5005];
long long F[5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    F[0]=1,C[0][0]=1;
    for(int i=1;i<=5000;i++){
        C[i][0]=C[i][i]=1;
        for(int j=1;j<i;j++){
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
        }
        F[i]=F[i-1]*2%mod;
    }
    cin>>CC>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        sort(x+1,x+1+n);
        long long c=0;
        long long a2=0;
        long long ans=0;
        for(int a=1;a<=n;a++){
            c=0;
            while(a2<n&&x[a2+1]<x[a]*2)a2++;
            for(int b=a+1;b<=n;b++){
                while(b<=n&&x[b]==x[a])b++;
                if(b>n)break;
                if(x[b]>=x[a]*2)break;
                while(c<n&&x[c+1]<x[b]-x[a])c++;
                int k=m-2,ava=0;
                k-=n-b;
                ava+=(b-a-1);
                ava+=(n-max(0,b));
                if(k<0)continue;
                if(k<=5000)ans+=F[c]*C[(ava)][k];
//                cout<<a<<" "<<b<<" "<<c<<" "<<a2<<" "<<ava<<" "<<k<<" ---> "<<F[c]*C[(ava)][k]<<endl;
                ans%=mod;
            }
        }
        cout<<(F[n]-ans+mod)%mod<<endl;
    }
    return 0;
}
