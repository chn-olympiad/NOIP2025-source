#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,m,c,fl,sum,ans;
int read(){
    int c=0,f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
    while(isdigit(ch)){c=(c<<3)+(c<<1)+(ch^48);ch=getchar();}
    return c*f;
}
bool cmp(int A,int B){
    return A>B;
}
int qpow(int a,int b){
    int sum=1;
    while(b){
        if(b&1)sum*=a;
        a*=a;
        b/=2;
        a%=998244353;
        sum%=998244353;
    }
    return sum;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),T=read();
    while(T--){
        sum=0,ans=0,fl=0;
        vector<int>v;
        n=read(),m=read();
        for(int i=0;i<n;i++){
            v.push_back(read());
            if(v[i]!=v[i-1])fl=1;
        }
        if(fl==0||m==1){
            printf("%lld\n",qpow(2,n));
            continue;
        }
        if(m==2){
            sort(v.begin(),v.end(),cmp);
            for(int i=0;i<n;i++,sum++)
                if(v[i]<v[0]/2)break;
            // cout<<sum<<endl;
            ans=qpow(2,n-sum-1);
            for(int i=0;i<sum;i++){
                for(int j=i+1;j<n;j++){
                    if(v[i]+v[j]>v[0])ans+=qpow(2,n-j-1);
                    ans%=998244353;
                }
            }
            printf("%lld\n",ans);
            continue;
        }
        if(m==2*n-1){
            printf("%lld\n",qpow(2,n));
            continue;
        }
        if(m==2*n-2){
            sort(v.begin(),v.end(),cmp);
            if(v[n-1]*2>v[n-2])ans++;
            printf("%lld\n",(qpow(2,n)-ans+998244353)%998244353);
            continue;
        }
        continue;
        // for(int i=0;i<qpow(2,n);i++){

        // }
    }
    return 0;
}
