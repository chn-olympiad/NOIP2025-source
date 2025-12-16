#include<bits/stdc++.h>
#define int long long
#define N 50005
using namespace std;
int n,m,a[N],s[N],len[3005][3005];
int len2[35][N];
struct node{
    int l,r;
}q[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    if(n<=3000){
        memset(len,-0x3f,sizeof(len));
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                for(int k=i;k<=j;k++) len[j-i+1][k]=max(len[j-i+1][k],s[j]-s[i-1]); 
            }
        }
        cin>>m;
        while(m--){
            int l,r;
            cin>>l>>r;
            unsigned long long res=0;
            for(int j=1;j<=n;j++){
                int Max=-2e18;
                for(int i=l;i<=r;i++) Max=max(Max,len[i][j]);
                res^=(1ull*j*Max);
            }
            cout<<res<<"\n";
        }
    }
    else{
        cin>>m;
        bool subB=1;
        for(int i=1;i<=m;i++) cin>>q[i].l>>q[i].r,subB&=(q[i].r<=32);
        if(subB){
            memset(len2,-0x3f,sizeof(len2));
            for(int i=1;i<=n;i++){
                for(int j=i;j<=n;j++){
                    if(j-i+1>32) break;
                    for(int k=i;k<=j;k++) len2[j-i+1][k]=max(len2[j-i+1][k],s[j]-s[i-1]); 
                }
            }
            for(int i=1;i<=m;i++){
                int l=q[i].l,r=q[i].r;
                unsigned long long res=0;
                for(int j=1;j<=n;j++){
                    int Max=-2e18;
                    for(int i=l;i<=r;i++) Max=max(Max,len2[i][j]);
                    res^=(1ull*j*Max);
                }
                cout<<res<<"\n";
            }
        }
    }
}