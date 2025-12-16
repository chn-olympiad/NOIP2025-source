#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=50010;

inline int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}

unsigned long long ans=0;
int a[N],n,qz[N];

struct SegementTree{
    int w[N<<2],lazy[N<<2];
    void pushdown(int u){
        if(lazy[u]==0)return;
        w[u*2]=lazy[u];
        w[u*2+1]=lazy[u];
        lazy[u*2]=lazy[u];
        lazy[u*2+1]=lazy[u];
        lazy[u]=0;
    }
    void getans(int u,int l,int r){
        if(l==r){
            unsigned long long temp=w[u]*l;
            // cout<<"ans of "<<l<<" is "<<w[u]<<'\n';
            ans^=temp;
            return;
        }
        pushdown(u);
        int mid=(l+r)>>1;
        getans(u*2,l,mid);
        getans(u*2+1,mid+1,r);
    }
    void assign(int u,int l,int r,int x,int y,int k){
        if(x<=l&&r<=y){
            w[u]=k;
            lazy[u]=k;
            return;
        }
        int mid=(l+r)>>1;
        pushdown(u);
        if(x<=mid)assign(u*2,l,mid,x,y,k);
        if(y>mid)assign(u*2+1,mid+1,r,x,y,k);
    }
}T;

struct zyx{
    int l,r,sum;
};
vector<zyx> v;

bool cmp(zyx a,zyx b){
    return a.sum<b.sum;
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++)a[i]=read();
    for(int i=1;i<=n;i++)qz[i]=qz[i-1]+a[i];
    int q=read();
    while(q--){
        int l=read(),r=read();
        if(l==r){
            v.clear();
            for(int i=1;i<=n;i++){
                int j=i+l-1;
                v.push_back({i,j,qz[j]-qz[i-1]});
            }
        }
        else{
            v.clear();
            for(int i=1;i<=n;i++){
                int sum=0;
                for(int j=i;j<=n;j++){
                    int len=j-i+1;
                    sum+=a[j];
                    if(len>=l&&len<=r){
                        v.push_back({i,j,sum});
                        // cout<<l<<","<<r<<"的权值为"<<sum<<'\n';
                    }
                }
            }
        }
        
        sort(v.begin(),v.end(),cmp);
        for(auto t:v){
            T.assign(1,1,n,t.l,t.r,t.sum);
        }
        ans=0;
        T.getans(1,1,n);
        cout<<ans<<'\n';
    }
    return 0;
}
/*
平静地退役。我什么也没有留下。
或许我注定是那个配角吧。或许OI从来不适合我吧。
祝我好运。
谢谢陪伴我的同学们。
谢谢指导我的教练。
谢谢支持我的爸妈。
谢谢所有帮助过我的人。
希望我可以通过whk与你们顶峰相见！
哦还有，ZYX我爱你。
谢谢OI，OI再见。
*/