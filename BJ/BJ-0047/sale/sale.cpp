#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,M=5e4+10;
int t,c,mod=998244353;
struct node{
    int x,inx,jg;
    double w;
}a[N];
bool cmp(node s1,node s2){
    if(s1.w>s2.w)return s1.w>s2.w;
    if(s1.x>s2.x)return s1.x>s2.x;
    return s1.inx<s2.inx;
}
int work(int n,int m){
    int dp[M]={},ans=0;
    for(int i=1;i<=n;i++){
        cin>>a[i].x;
        a[i].inx=i;
        //cout<<a[i].x<<" ";
    }

    //cout<<endl;
    for(int i=1;i<=(1<<n);i++){
        for(int j=i,k=1;j>=1;j=j>>1,k++){
            if(j&1){
                a[k].w=a[i].x/2;
                a[k].jg=1;
            }
        }
        int num=0,m1=m;
        sort(a+1,a+n+1,cmp);
        for(int j=1;j<=n;j++){
            if(m1-a[j].jg-1>=0){
                num+=a[j].x;
                m1=m1-(a[j].jg+1);
            }
        }
        memset(dp,0,sizeof(dp));
        for(int k=1;k<=n;k++){
            for(int j=m;j>=a[k].jg+1;j--){
                dp[j]=max(dp[j],dp[j-a[k].jg-1]+a[k].x);
            }
        }
        //cout<<num<<" "<<dp[m]<<endl;
        if(num>=dp[m])ans++;
        ans%=mod;
        for(int j=1;j<=n;j++)a[j].w=a[j].jg=0;
    }
    //cout<<ans;
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        cout<<work(n,m)%mod<<endl;
    }
    return 0;
    fclose(stdin);
    fclose(stdout);

}
