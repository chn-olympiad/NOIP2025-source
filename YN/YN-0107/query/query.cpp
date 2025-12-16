#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=50020,Inf=1e13;
int a[N],sum[N],qt[N],qid[N],hd,tl,ans[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int n,q,l,r;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        ull res=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++) ans[i]=-Inf;
        for(int i=l;i<=r;i++){
            hd=0,tl=1;
            for(int j=1;j<=n;j++){
                int w=-Inf;
                if(j+i-1<=n) w=sum[j+i-1]-sum[j-1];
                while(hd>=tl){
                    if(w>qt[hd]) hd--;
                    else break;
                }
                qt[++hd]=w,qid[hd]=j;
                if(j-qid[tl]>=i) tl++;
                ans[j]=max(ans[j],qt[tl]);
            }
        }
        for(ull i=1;i<=n;i++){
            ull tmp=ans[i];
            //cout<<tmp<<" ";
            res=res^(tmp*i);
        }
        cout<<res<<"\n";
    }
    return 0;
}
//12:10 finish 25pts
//fyc let me this code get 25pts
