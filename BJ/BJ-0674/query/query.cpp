#include <iostream>
#include <cstdlib>
#include <queue>
#include <vector>
#define ull unsigned long long
#define ll long long
#define int long long
using namespace std;

const int N=50005,L=40,SN=3005,LOGN=25;

int arr[N];
ll fadd[N];

ll f[SN][SN],g[N][L];
ll st[N][LOGN],lg[N];

int ql[N],qr[N];
ull ans[N];

ll get(int l,int r){
    int clg=lg[r-l+1];
    //cout<<l<<' '<<r<<' '<<clg<<' '<<st[l][clg]<<' '<<st[r-(1<<clg)+1][clg]<<'\n';
    return max(st[l][clg],st[r-(1<<clg)+1][clg]);
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    lg[1]=0;
    for(int i=2;i<N;++i){
        lg[i]=lg[i-1]+(i==(1<<(lg[i-1]+1)));
    }

    int n;
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>arr[i];
        fadd[i]=fadd[i-1]+arr[i];
    }

    int LEN;
    if(n<=3000) LEN=n;
    else LEN=35;
    for(int len=1;len<=LEN;++len){
        priority_queue<ll> pq,dpq;
        for(int l=1;l<=n;++l){
            int r=l+len-1;
            if(r<=n){
                ll w=fadd[r]-fadd[l-1];
                pq.push(w);
            }if(l-len>=1){
                ll w=fadd[l-1]-fadd[l-len-1];
                dpq.push(w);
            }
            while(!dpq.empty() && pq.top()==dpq.top()){
                pq.pop();
                dpq.pop();
            }
            if(LEN<=35){
                g[l][len]=pq.top();
            }else{
                f[l][len]=pq.top();
            }//cout<<g[l][len]<<' ';
        }//cout<<'\n';
    }//cout<<'\n';

    int q;
    cin>>q;
    for(int i=1;i<=q;++i){
        cin>>ql[i]>>qr[i];
    }
    for(int i=1;i<=n;++i){
        if(LEN<=35){
            for(int j=1;j<=LEN;++j){
                st[j][0]=g[i][j];
            }
        }else{
            for(int j=1;j<=LEN;++j){
                st[j][0]=f[i][j];
            }
        }
        for(int j=1;j<LOGN;++j){
            for(int k=1;k+(1<<j)-1<=LEN;++k){
                st[k][j]=max(st[k][j-1],st[k+(1<<(j-1))][j-1]);
            }
        }

        for(int j=1;j<=q;++j){
            ans[j]^=((ull)(i)*(ull)(get(ql[j],qr[j])));
            //cout<<i<<' '<<j<<' '<<ql[j]<<' '<<qr[j]<<' '<<get(ql[j],qr[j])<<'\n';
        }
    }
    for(int i=1;i<=q;++i){
        cout<<ans[i]<<'\n';
    }
    return 0;
}
