#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int res=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        res=(res<<3)+(res<<1)+(ch^48);
        ch=getchar();
    }
    return res*f;
}
int n,m,a[1000010],b[1000010],cnt,ab[1000010],ans,f[1000010];
// map<int,int> f;
// struct node{
//     int tmp,num,id;
// }s[1000010];
// bool cmp(node i,node j){
//     return i.num<j.num;
// }
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    // cout<<"ok"<<endl;
    n=read(),m=read();
    for(int i=1;i<=n;++i){
        cin>>a[i]>>b[i];
        ab[i]=a[i]+b[i];                      
    }
    int tot=0;
    // sort(s+1,s+1+cnt,cmp);
    for(int i=1;i<=n;++i){
        for(int j=ab[i];j<=m;++j){
            f[j]=max(f[j],f[j-ab[i]]+2);
        }
    }
    int ans=0;
    for(int i=1;i<=m;++i){
        ans=max(f[i],ans);
    }
    // cout<<ans<<"     qer"<<endl;
    for(int i=1;i<=n;++i){
        for(int j=m;j>=a[i];--j){
            f[j]=max(f[j],f[j-a[i]]+1);
        }
    }
    
    for(int i=1;i<=m;++i){
        ans=max(ans,f[i]);
    }
    cout<<ans<<endl;
    return 0;
}
