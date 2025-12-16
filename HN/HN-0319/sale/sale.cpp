#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define N 5010
const int mod=998244353;
void ad(int &x,int y){x=(x+y>=mod)?(x+y-mod):(x+y);}
void dl(int &x,int y){x=(x-y<0)?(x-y+mod):(x-y);}
int tc,T,n,m,a[N],c[N][N],nxt[N],bas[N],w[N],p[N],ANS;
bool comp(int x,int y){
    if(a[x]/w[x]!=a[y]/w[y]){return a[x]/w[x]>a[y]/w[y];}
    if(a[x]!=a[y]){return a[x]>a[y];}
    return x<y;
}
void dfs(int x){
    if(x==n){
        rep(i,1,n){p[i]=i;}
        sort(p+1,p+n+1,comp);
        int s=0,tmp=m;
        rep(i,1,n){if(tmp>=w[p[i]]){s+=a[p[i]];tmp-=w[p[i]];}}
        int ans=0,pre=0;
        int sum=0;
        vector<int>v1,v2;v1.clear();v2.clear();
        rep(i,1,n){if(w[p[i]]==1){v1.push_back(a[p[i]]);}else{v2.push_back(a[p[i]]);}}
        rep(i,0,min((int)v1.size(),m)-1){sum+=v1[i];}ans=max(ans,sum);
        rep(i,0,(int)v2.size()-1){
            if((i+1)*2>m){break;}
            pre+=v2[i];
            int sum=0;
            rep(j,0,min((int)v1.size(),m-(i+1)*2)-1){sum+=v1[j];}
            ans=max(ans,pre+sum);
        }
        if(s!=ans){ANS++;}
        return;
    }
    w[x+1]=1;
    dfs(x+1);
    w[x+1]=2;
    dfs(x+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    rep(i,0,5000){
        rep(j,1,i-1){ad(c[i][j]=c[i-1][j-1],c[i-1][j]);}
        c[i][0]=c[i][i]=1;
    }
    bas[0]=1;
    rep(i,1,5000){ad(bas[i]=bas[i-1],bas[i-1]);}
    cin>>tc>>T;
    if(tc<=5){
        while(T--){
            cin>>n>>m;
            rep(i,1,n){cin>>a[i];a[i]*=2;}
            sort(a+1,a+n+1);
            reverse(a+1,a+n+1);
            ANS=0;
            dfs(0);
            ANS%=mod;
            cout<<(bas[n]-ANS+mod)%mod<<'\n';
        }
    }
    else{
        if(16<=tc&&tc<=18){
            while(T--){
                cin>>n>>m;
                rep(i,1,n){cin>>a[i];a[i]*=2;}
                sort(a+1,a+n+1);
                reverse(a+1,a+n+1);
                cout<<(bas[n]+mod)%mod<<'\n';
            }
        }
    }
    return 0;
}