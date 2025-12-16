#include<bits/stdc++.h>
#define int long long
// #define ll long long
#define pii pair<int,int>
#define L(i,l,r) for(int i(l);i<=(r);++i)
#define R(i,r,l) for(int i(r);i>=(l);--i)
using namespace std;
const int N=1e5+10,mod=998244353,inf=0x7fffffff;
int tid,pw[N],genshin,n,m,a[N],f[N],g[N],fac[N],ifac[N],lf[N],rt[N];
int pre[5010][5010],sum[N],X[N],len;
array<int,3> p[N];
inline void add(int &x,int y){
    x+=y;
    if(x>=mod)x-=mod;
}
inline int fpow(int x,int y){
    int res=1;
    while(y){
        if(y&1)res=1ll*res*x%mod;
        x=1ll*x*x%mod,y>>=1;
    }
    return res;
}
inline int C(int n,int m){
    return 1ll*fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
inline int calc(int a,int b,int c){
    // cerr<<a<<" "<<b<<" "<<c<<'\n';
    c-=a;
    if(c<0||c>b)return 0;
    return C(b,c);
}
void debug(){
    // cerr<<"giao\n";
    L(s,0,(1<<n)-1){
        vector<int>h1(m+1),h2(m+1);
        vector<array<int,3> >vec;
        L(i,1,n){
            if(s>>(i-1)&1){
                vec.push_back({a[i],1,i});
            }
            else vec.push_back({a[i],2,i});
        }
        sort(vec.begin(),vec.end(),[&](array<int,3> x,array<int,3> y){
            if(x[0]*y[1]==x[1]*y[0]){
                if(x[0]==y[0])return x[2]<y[2];
                return x[0]>y[0];
            }
            return x[0]*y[1]>x[1]*y[0];
        });
        int w=m,ret=0,res=0;
        L(i,0,m)h1[i]=-inf;
        h1[0]=0;
        L(i,0,vec.size()-1){
            int x=vec[i][0],y=vec[i][1],z=vec[i][2];
            if(w>=y){
                w-=y;
                res+=x;
            }
            L(i,0,m)
                h2[i]=h1[i],h1[i]=-inf;
            L(i,0,m){
                if(i+y<=m)h1[i+y]=max(h1[i+y],h2[i]+x);
                h1[i]=max(h1[i],h2[i]);
            }
        }
        L(i,1,m)h1[i]=max(h1[i],h1[i-1]);
        if(h1[m]!=res){
            L(i,0,n-1){
                if(s>>i&1)cerr<<1<<" ";
                else cerr<<2<<" ";
            }
            cerr<<'\n';
        }
    }
}
inline int query(int x,int l,int r){
    l=max(l,0ll);
    r=min(r,x);
    if(l>r)return 0;
    if(l)
        return (pre[x][r]-pre[x][l-1]+mod)%mod;
    else return pre[x][r];
}
inline int qx(int l,int r){
    if(l>r)return 0;
    int pl=lower_bound(X+1,X+1+len,l)-X;
    if(X[pl]==l)--pl;
    int pr=lower_bound(X+1,X+1+len,r)-X;
    if(X[pr]!=r)--pr;
    return pr-pl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    pw[0]=1;
    fac[0]=1,ifac[0]=1;
    L(i,1,N-1)fac[i]=fac[i-1]*i%mod;
    ifac[N-1]=fpow(fac[N-1],mod-2);
    R(i,N-2,1)ifac[i]=ifac[i+1]*(i+1)%mod;
    L(i,1,N-1)pw[i]=pw[i-1]*2%mod;
    cin>>tid>>genshin;
    L(i,0,5000){
        pre[i][0]=C(i,0);
        L(j,1,5000)pre[i][j]=(pre[i][j-1]+C(i,j));
    }
    while(genshin--){
        int cnt=0,ans=0;
        len=0;
        cin>>n>>m;
        ans=pw[n];
        L(i,1,n)cin>>a[i];
        L(i,1,n)X[++len]=a[i];
        sort(X+1,X+1+len);
        len=unique(X+1,X+1+len)-X-1;
        // debug();
        L(i,1,n)p[i]={a[i],1,i},p[i+n]={a[i],2,i};
        sort(p+1,p+1+n*2,[&](array<int,3> x,array<int,3> y){
            if(x[0]*y[1]==x[1]*y[0]){
                if(x[0]==y[0])return x[2]<y[2];
                return x[0]>y[0];
            }
            return x[0]*y[1]>x[1]*y[0];
        });
        L(i,1,n*2){
            if(p[i][1]==1)
                lf[p[i][2]]=i;
            else rt[p[i][2]]=i;
        }
        // L(i,1,n){
        //     ++sum[lf[i]][rt[i]];
        // }
        p[2*n+1][1]=1;
        // L(i,1,n*2)cerr<<p[i][0]<<" "<<p[i][1]<<'\n';
        L(i,1,n*2){
            int x=p[i][0],op=p[i][1];
            if(op==1){
                L(j,i+1,n*2+1){
                    if(p[j][1]==1){
                        int y=p[j][0];
                        // if(j==11){
                        //     cerr<<i<<" "<<j<<'\n';
                        // }
                        int c0=0,c1=0,c2=0,c3=0,c4=0,c5=0,c6=0;
                        L(k,1,n){
                            if(lf[k]==i||lf[k]==j)continue;
                            if(rt[k]<i)++c0;
                            else if(lf[k]<i&&rt[k]>j)++c1;
                            else if(lf[k]<j&&rt[k]>j)++c2;
                            else if(lf[k]>j)++c3;
                            else if(rt[k]>i&&lf[k]<j&&a[k]>x+y)++c4;
                            else if(lf[k]>i&&rt[k]<j)++c5;
                            else if(rt[k]>i&&lf[k]<j)++c6;
                        }  
                        int a=c0,b=c1+c0,t=pw[c3];
                        // if(i==5&&j==11){
                        //     cerr<<c0<<" "<<c1<<" "<<c2<<" "<<c3<<" "<<c4<<" "<<c5<<" "<<c6<<'\n';
                        // }
                        // cerr<<a<<" "<<b<<'\n';
                        int t1=m-2-a;
                        int t2=b+c4+c6-1;
                        if(t2>=0){
                            int res=query(t2,t1-c4+1,t1);
                            add(ans,(mod-res*t%mod)%mod);
                        }
                        // L(k,0,c4-1)
                        //     add(ans,(mod-calc(a+k,b+k+c4-k-1+c6,m-2)*t%mod)%mod);
                        // cerr<<ans<<'\n';
                    }
                }
            }
        }
        L(i,0,n*2+1)lf[i]=rt[i]=0,p[i]={0,0,0},a[i]=0;
        cout<<ans<<'\n';
    }
    return 0;
}