#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5,mod=998244353;
int P,T,n,m,len,num,lst[N],s[N];
ll ans,a[N],b[2*N],c[N],mi[N],jc[N],njc[N];
ll ks_mi(ll a,int b)
{
    ll s=1;
    while(b){
        if(b&1) s=s*a%mod;
        b>>=1;
        a=a*a%mod;
    }
    return s;
}
ll C(int n,int m)
{
    if(n<m||m<0) return 0;
    return jc[n]*njc[m]%mod*njc[n-m]%mod;
}
void solve()
{
    sort(a+1,a+n+1);
    sort(b+1,b+num+1);
    len=unique(b+1,b+num+1)-b-1;
    for(int i=1;i<=n;i++){
        c[i]=lower_bound(b+1,b+len+1,2*a[i])-b;
        a[i]=lower_bound(b+1,b+len+1,a[i])-b;
        if(a[i]==a[i-1]) lst[i]=lst[i-1]+1;
        else lst[i]=1;
        s[a[i]]++;
    }
    for(int i=1;i<=len;i++){
        s[i]+=s[i-1];
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(a[j]>=c[i]) break;
            if(i==j) continue;
            int x=a[i],y=a[j],cnt=upper_bound(b+1,b+len+1,b[y]/2)-b-1;
            int s1=s[len]-s[c[i]-1],s2=s[c[i]-1]-s[y]+lst[j]-1,s3=max(0,s[y]-lst[j]-s[x]+lst[i]-1),s5=s[cnt];
            if(a[i]==a[j]){
                if(i<j) s2--;
                else s3=max(0,s3-1);
            }
            int tmp=m-2-s1-s2;
            if(y>=x){
                ans=(ans+mi[s5]*C(s1+s3,tmp))%mod;
                //if(i==3&&j==4){
                if(i==3&&j==5){
                    //cout<<s1<<' '<<s2<<' '<<s3<<' '<<tmp<<'\n';
                }
                    //cout<<'a'<<i<<' '<<j<<' '<<mi[s5]*C(s1+s3,tmp)<<'\n';
                    //cout<<b[y]/2<<' '<<cnt<<'\n';
                //}
            }
            else{
                ans=(ans+(mi[s5]-1)*C(s1+s3,tmp))%mod;
                //if(i==2&&j==4){
                    //cout<<'b'<<i<<' '<<j<<' '<<(mi[s5]-1)*C(s1+s3,tmp)<<'\n';
                //}
            }
        }
    }
    //cout<<ans<<' ';
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>P>>T;
    jc[0]=mi[0]=1;
    for(int i=1;i<N;i++){
        mi[i]=mi[i-1]*2%mod;
        jc[i]=jc[i-1]*i%mod;
    }
    njc[N-1]=ks_mi(jc[N-1],mod-2);
    for(int i=N-2;i>=0;i--){
        njc[i]=njc[i+1]*(i+1)%mod;
    }
    while(T--){
        cin>>n>>m;
        num=ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            b[++num]=a[i];
            b[++num]=2*a[i];
        }
        if(m!=1) solve();
        ans=(mi[n]+mod-ans)%mod;
        cout<<ans<<'\n';
        for(int i=1;i<=len;i++){
            s[i]=0;
        }
    }
    return 0;
}
/*
5 2
25 28 31 31 56
*/
