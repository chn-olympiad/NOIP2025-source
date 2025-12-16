#include<bits/stdc++.h>
#define segno seg[no]
#define int long long
using namespace std;
int read(){
    int x=0,f=1;
    char ch;
    while(true){
        ch=getchar_unlocked();
        if('0'<=ch&&ch<='9')break;
        if(ch=='-')f=-1;
    }
    while('0'<=ch&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
    return f*x;
}
const int maxn=5e4+5;
int n,a[maxn],q,ans[maxn];
void qry(int l,int r){
    for(int len=l;len<=r;len++){
        for(int i=1;i<=n-len+1;i++){
            int res=0;
            for(int j=1;j<=len;j++){
                res+=a[i+j-1];
            }
            // cout<<res<<endl;
            for(int j=1;j<=len;j++)
                ans[i+j-1]=max(ans[i+j-1],res);
        }
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++)a[i]=read();
    // build(1,1,n);
    q=read();
    for(int i=1,l,r;i<=q;i++){
        l=read(),r=read();
        // cout<<qry(l,r)<<endl;
        unsigned long long sum=0;
        memset(ans,-0x3f,sizeof ans);
        qry(l,r);
        for(int i=1;i<=n;i++){
            sum^=i*ans[i];
        }
        cout<<sum<<endl;
    }
    return 0;
}