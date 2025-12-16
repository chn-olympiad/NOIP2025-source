#include<bits/stdc++.h>
using namespace std;
const int N=1e9+10;
int n,x=0,ans=-2;
long long m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int s[n+1][2],g[n+1];
    for(int i=1;i<=n;i++)cin>>s[i][0]>>s[i][1],g[i]=s[i][0]+s[i][1];
    int minm=1;
    for(int i=2;i<=n;i++)if(g[i]<g[minm])minm=i;
    while(m>=0)m-=g[minm],ans+=2;
    m+=g[minm];
    int a[n],k=g[minm];
    for(int i=0;i<n;i++)a[i]=s[i+1][0];
    sort(a,a+n);
    for(int i=0;i<n;i+=2){
        int f=a[i]+a[i+1];
        if(f<k)m+=k-f,a[i]=a[i+1]=N;
        else break;
    }
    sort(a,a+n);
    for(;;){
        if(a[x]+a[x+1]<k){
            if(m>=a[x]+a[x+1])ans+=2,m-=a[x]+a[x+1],x+=2;
            else if(m>=a[x]){
                ans++;
                break;
            }
            else break;
        }else{
            if(m>=k)m-=k,ans+=2;
            else if(m>=a[x]){
                ans++;
                break;
            }else if(s[minm][0]<a[x]){
                if(m>=s[minm][1])ans++;
                break;
            }else break;
        }
    }
    cout<<ans;
    return 0;
}
