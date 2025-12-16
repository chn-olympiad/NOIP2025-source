#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define N 50010
int n,a[N],q,l[N],r[N],pre[N],ans[N],hd,tl,s[N],ansb[N][35];
void subb(){
    rep(i,1,n){rep(j,1,32){ansb[i][j]=-1e16;}}
    rep(len,1,32){
        hd=1;tl=0;
        rep(i,1,n-len+1){
            while((hd<=tl)&&(pre[s[tl]]-pre[s[tl]-len])<(pre[i+len-1]-pre[i-1])){tl--;}
            while((hd<=tl)&&(s[hd]<i)){hd++;}
            s[++tl]=i+len-1;
            ansb[i][len]=max(ansb[i][len],(pre[s[hd]]-pre[s[hd]-len]));
        }
        rep(i,n-len+2,n){
            while((hd<=tl)&&(s[hd]<i)){hd++;}
            ansb[i][len]=max(ansb[i][len],(pre[s[hd]]-pre[s[hd]-len]));
        }
    }
    rep(_,1,q){
        rep(i,1,n){ans[i]=-1e16;}
        rep(i,1,n){rep(len,l[_],r[_]){ans[i]=max(ans[i],ansb[i][len]);}}
        unsigned int ANS=0;
        rep(i,1,n){ANS^=(1ull*i*((unsigned int)(ans[i])));}
        cout<<ANS<<'\n';
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    rep(i,1,n){cin>>a[i];pre[i]=pre[i-1]+a[i];}
    if(n<=10000){
        cin>>q;
        rep(_,1,q){
            cin>>l[_]>>r[_];
        }
        rep(_,1,q){
            rep(i,1,n){ans[i]=-1e16;}
            rep(len,l[_],r[_]){
                hd=1;tl=0;
                rep(i,1,n-len+1){
                    while((hd<=tl)&&(pre[s[tl]]-pre[s[tl]-len])<(pre[i+len-1]-pre[i-1])){tl--;}
                    while((hd<=tl)&&(s[hd]<i)){hd++;}
                    s[++tl]=i+len-1;
                    ans[i]=max(ans[i],(pre[s[hd]]-pre[s[hd]-len]));
                }
                rep(i,n-len+2,n){
                    while((hd<=tl)&&(s[hd]<i)){hd++;}
                    ans[i]=max(ans[i],(pre[s[hd]]-pre[s[hd]-len]));
                }
            }
            unsigned int ANS=0;
            rep(i,1,n){ANS^=(1ull*i*((unsigned int)(ans[i])));}
            cout<<ANS<<'\n';
        }
        return 0;
    }
    int maxn=0;
    cin>>q;
    rep(_,1,q){
        cin>>l[_]>>r[_];maxn=max(maxn,r[_]);
    }
    if(maxn<=32){subb();return 0;}
    rep(_,1,q){
        rep(i,1,n){ans[i]=-1e16;}
        rep(len,l[_],r[_]){
            hd=1;tl=0;
            rep(i,1,n-len+1){
                while((hd<=tl)&&(pre[s[tl]]-pre[s[tl]-len])<(pre[i+len-1]-pre[i-1])){tl--;}
                while((hd<=tl)&&(s[hd]<i)){hd++;}
                s[++tl]=i+len-1;
                ans[i]=max(ans[i],(pre[s[hd]]-pre[s[hd]-len]));
            }
            rep(i,n-len+2,n){
                while((hd<=tl)&&(s[hd]<i)){hd++;}
                ans[i]=max(ans[i],(pre[s[hd]]-pre[s[hd]-len]));
            }
        }
        unsigned int ANS=0;
        rep(i,1,n){ANS^=(1ull*i*((unsigned int)(ans[i])));}
        cout<<ANS<<'\n';
    }
}