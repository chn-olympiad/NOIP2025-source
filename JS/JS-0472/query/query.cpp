#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
int t,n,lj,rj,a[50100],len;
int ans[50100];
int f(int k,int lt,int rt,int lma,int lmi,int nl,int nr){
        int ress;
        if(nl<lt||nr>rt||nr-nl+1>lma) ress=-1000000000000000;
        else if(nr-nl+1<lmi) ress=max(f(k,lt,rt,lma,lmi,nl-1,nr),f(k,lt,rt,lma,lmi,nl,nr+1));
        else ress=max(ans[nr]-ans[nl-1],max(f(k,lt,rt,lma,lmi,nl-1,nr),f(k,lt,rt,lma,lmi,nl,nr+1)));    
        return ress;
}
ull tu(int n){
    if(n>=0) return (ull)n;
    ull a=(1<<63)-1;
    return a+n+1;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    // cin.tie();
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        ans[i]=a[i]+ans[i-1];
    }
    cin>>t;
    while(t--){
        cin>>lj>>rj;
        ull res;
        int k1=f(1,max(1-rj+1,(long long)1),min(1+rj-1,n),rj,lj,1,1);
        res=tu(k1);
        for(int i=2;i<=n;i++){
            int ki=f(i,max(i-rj+1,(long long)1),min(i+rj-1,n),rj,lj,i,i);
            res=res^tu(ki*i);
        }
        cout<<res<<"\n";
    }
}