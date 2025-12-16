#include<bits/stdc++.h>
#define re return
#define rep(i,n) for(int i=0;i<n;i++)
#define forn(i,a,n) for(int i=a;i<n;i++)
#define ll long long
#define int long long
#define sz(s) (int)(s.size())
#define vi vector<int>
#define pb push_back
using namespace std;
const int mod=998244353;
int n;
int a[50010];
int nl[50010],nr[50010];
vi ins[50010],er[50010];
int ans[50010];
int st[50010],hd,tl,sid[50010];
int sl[50010],sr[50010],hdl,tll;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    rep(i,n){
        cin>>a[i+1];
        
    }
    forn(i,1,n+1)a[i]+=a[i-1];
    int q;
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        forn(i,1,n+1)ans[i]=-1e18;
        rep(i,n+1)ins[i].clear(),er[i].clear();
        rep(i,n+1)nl[i]=-1,nr[i]=-1;
        hd=tl=0,hdl=tll=0;
        forn(i,l,r+1){
            while(tl>hd&&a[st[tl-1]]<a[i])tl--;
            st[tl++]=i;
        }
        sr[tll]=l;
        sl[tll++]=0;
        forn(i,1,n+1){
            if(i+l>n)break;
            // if(i==4){
            //     cout<<hd<<" "<<tl<<"\n";
            // }
            if(st[hd]==i+l-1){
                nl[st[hd]]=sl[hdl];
                hd++;
                while(hdl+1<tll&&sr[hdl+1]<=st[hd])hdl++;
                sr[hdl]=st[hd];
            }
            if(i+r<=n){
                // if(i+r==4){
                //     cout<<st[tl-1]<<"\n";
                // }
                while(tl>hd&&a[st[tl-1]]<a[i]){
                    tl--;
                    while(tll>hdl&&sr[tll-1]>st[tl])tll--;
                    // if(st[tl]==3){
                        // cout<<sl[tll-1]<<"\n";
                    // }
                    nl[st[tl]]=sl[tll-1];
                }
                st[tl++]=i+r;
            }
            int now=i+r;
            while(tll>hdl){
                if(a[sl[tll-1]]>=a[i]){
                    tll--;
                    nr[sl[tll]]=sr[tll];
                    now=sr[tll];
                }else break;
            }
            // if(i==3){
            //     cout<<hd<<" "<<tl<<"\n";
            // }
            // if(i==3){
            //     cout<<now<<"\n";
            // }
            if(now<=n){
                sl[tll]=i;
                sr[tll++]=now;    
            }
        }
        // cout<<hd<<" "<<tl<<"\n";
        // cout<<sr[tll-1]<<" "<<sl[tll-1]<<"\n";
        while(tl>hd){
            tl--;
            // cout<<st[tl]<<"\n";
            while(tll>hdl&&sr[tll-1]>st[tl])tll--;
            // cout<<sl[tll-1]<<'\n';
            nl[st[tl]]=sl[tll-1];
        }
        // rep(i,n+1){
        //     cout<<nl[i]<<" "<<nr[i]<<"\n";
        // }
        hd=tl=0;
        rep(i,n+1){
            // if(nr[i]==-1)continue;
            for(int u:er[i]){
                if(hd<tl&&sid[hd]==u)hd++;
            }
            if(hd<tl)
            ans[i]=max(ans[i],st[hd]);
            if(nr[i]!=-1){
                int now=a[nr[i]]-a[i];
                er[nr[i]+1].pb(i);
                while(tl>hd&&st[tl-1]<=now){
                    tl--;
                }
                sid[tl]=i;
                st[tl++]=now;    
            }
            
        }
        hd=tl=0;
        rep(i,n+1)er[i].clear();
        for(int i=n;i>0;i--){
            // if(nl[i]==-1)
            for(int u:er[i]){
                // if(st[hd]==6){
                //     cout<<i<<"\n";
                // }
                if(hd<tl&&sid[hd]==u)hd++;
            }
            // if(i==1){
            //     cout<<tl<<" "<<hd<<" "<<st[hd]<<"\n";
            // }
            if(nl[i]!=-1){
                int now=a[i]-a[nl[i]];
                er[nl[i]].pb(i);
                while(tl>hd&&st[tl-1]<=now){
                    tl--;
                }
                sid[tl]=i;
                st[tl++]=now;    
            }
            
            if(hd<tl)
            ans[i]=max(ans[i],st[hd]);
            
        }
        unsigned long long ss=0;
        forn(i,1,n+1){
            // cout<<ans[i]<<" ";
            unsigned long long nnn=i;
            nnn*=ans[i];
            ss^=nnn;
        }
        cout<<ss<<"\n";
    }
    re 0;
}