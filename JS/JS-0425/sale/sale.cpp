#include<bits/stdc++.h>
using namespace std;
int a[5005],w[5005]={1},dp[5005],x[5005],c[5005],an; 
int n,m;
bool flag(){
    for(int i=1;i<=n-1;i++){
        if(a[i]!=a[i+1])
            return false;
    }
    return true;
}
int ans1(int m){
    for(int i=1;i<=n;i++){
        for(int j=m;j>=w[i];j--)
            dp[j]=max(dp[j-1],dp[j-w[i]]+a[i]);
    }
    int ans=dp[m];
    return ans;
}
int ans2(){
    int ans=0;
    for(int i=1;i<=n;i++)
        x[i]=float(a[i])/float(w[i]);
    for(int i=1;i<=n;i++){
        int ma=-1,cnt=0,maa=c[1];
        if(i==1)
            maa=1e9+5;
        for(int j=1;j<=n;j++){
            if(ma<x[i]&&x[i]<maa){
                ma=x[i];
                cnt=1;
                c[1]=i;
            }
            if(ma==x[i])
                c[++cnt]=i;   
        }
        for(int k=1;k<=cnt;k++){
            if(w[i]==2){
                ans+=a[i];
                m-=w[i];
                cnt--;
                if(m<0)
                    return ans-a[i];
            }
        }
        for(int k=1;k<=cnt;k++){
                ans+=a[i];
                m-=w[i];
            if(m<0)
                return ans-a[i];
        }
    }
    return ans;
}
void dfs(int d){
    if(d==n+1)
        return;
    w[d]=2;
    dfs(d+1);
    if(ans1(m)==ans2())
        an++;
    w[d]=1;
    dfs(d+1);
}
int po(int n){
    long long ans=1;
    for(int i=1;i<=n;i++)
        ans=ans*2%998244353;
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(w,1,sizeof(w));
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        sort(a+1,a+n+1);
        if(flag()||m==n*2-1){
            cout<<po(n)<<'\n';
            continue;
        }
        if(m==2*n-2){
            int ans=po(n);
            if(a[1]!=a[2]&&a[1]*2>a[2])
                ans--;
            if(ans<0)
                ans+=998244353;
            cout<<ans<<'\n';
            continue;
        }
        if(m==2){
            int ans=po(n);
            for(int i=n-1;i>=1;i--){
                if(a[i]*2<=a[n])
                    continue;
                int l=0,r=i+1;
                while(l<r){
                    int mid=(l+r)>>1;
                    if(a[mid]+a[i]<a[n])
                        l=mid+1;
                    else
                        r=mid;
                }
                ans-=po(l-1);
                while(ans<0)
                   ans+=998244353;
            }
            cout<<ans<<'\n';
            continue;
        }
        if(n<=10){
            dfs(1);
            cout<<an<<'\n';
            an=0;
            continue;
        }
    }
    return 0;
}