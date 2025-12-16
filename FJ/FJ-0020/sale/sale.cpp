#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define forto(i,a,b) for(int i(a),_##i(b);i<=_##i;i++)
#define forbk(i,a,b) for(int i(a),_##i(b);i>=_##i;i--)
#define forv(i,a) for(int i(0),_##i(a);i<_##i;i++)
#define il inline
#define mkp make_pair
#define eb emplace_back
using namespace std;
il int read(){
    int x=0,f=1;char c=getchar();
    while(c<'0'||'9'<c){if(c=='-')f=-1;c=getchar();}
    while('0'<=c&&c<='9')x=x*10+(c-'0'),c=getchar();
    return x*f;
}

const int N=5005,P=998244353;
int C[N][N],pw[N];
int n,m,a[N],ans=0;
ll sum[N];
bool ok[N];
il void work(){
    n=read(),m=read(),ans=0;
    forto(i,1,n)a[i]=read();
    sort(a+1,a+n+1),reverse(a+1,a+n+1),a[0]=0x3f3f3f3f,a[n+1]=0;
    vector<int>x,y,v;
    forv(s,1<<n){
        x.clear(),y.clear(),v.clear();
        forto(i,1,n){
            if(s>>(i-1)&1)x.eb(i);
            else y.eb(i);
        }
        {
            int i=0,j=0;
            while(i<x.size()||j<y.size()){
                if(j>=y.size()||(i<x.size()&&a[x[i]]>=a[y[j]]*2))v.eb(x[i]),i++;
                else v.eb(y[j]),j++;
            }
        }
        forto(i,0,n)sum[i]=0;
        forv(i,y.size())sum[i+1]=a[y[i]];
        forto(i,1,n)sum[i]+=sum[i-1];
        ll c0=sum[min(n,m)],cur=0;
        forv(i,x.size()){
            cur+=a[x[i]];
            if(m-(i+1)*2<0)break;
            c0=max(c0,cur+sum[min(n,m-(i+1)*2)]);
        }
        int w=m;ll c1=0;
        for(int i:v){
            int cost=1+(s>>(i-1)&1);
            if(w<cost)continue;
            w-=cost,c1+=a[i];
        }
        // cerr<<c0<<' '<<c1<<'\n';
        if(c0==c1)ans++;
        // // cerr<<w<<'\n';
        // if(w!=1)continue;
        // int xx=0,yy=-1;
        // forto(i,1,n)if(!ok[i]){
        //     if(s>>(i-1)&1){
        //         if(yy==-1)yy=i;
        //     }else{
        //         if(xx==0)xx=i;
        //     }
        // }
        // for(auto[val,i]:v)cerr<<(s>>(i-1)&1)+1<<','<<i<<' ';cerr<<'\n';
        // // forto(i,1,n)cerr<<ok[i];cerr<<'\n';
        // cerr<<x<<' '<<xx<<' '<<yy<<'\n';
        // if(yy!=-1&&a[x]+a[xx]<a[yy])ans--;
    }
    printf("%d\n",ans);
}

signed main(){
    freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
    pw[0]=1;forto(i,1,N-1)pw[i]=2*pw[i-1]%P;
    forto(i,0,N-1){
        C[i][0]=1;
        forto(j,1,i)C[i][j]=(C[i-1][j]+C[i-1][j-1])%P;
    }
    int c=read(),t=read();
    while(t--)work();
    return 0;
}
/*
最后一个 y 必须在最后一个 x 前
因此 x 后一段必须全为 1

*/