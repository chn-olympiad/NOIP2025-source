#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
int n,q,a[N],ans[N],tag[N],sm[N];
ull ful=(1ull<<63);
int qq[N];
int calc(int x,int len){
    if(x+len-1>n) return -1e18;
    return sm[x+len-1]-sm[x-1];
}
void solve2(int len){
    int l=1,r=0;
    for(int i=1;i<=n;i++){
        while(l<=r&&calc(qq[r],len)<=calc(i,len)) r--;
        while(l<=r&&qq[l]+len<=i) l++;
        qq[++r]=i;
        ans[i]=calc(qq[l],len);
    }
    ull res=0;
    for(int i=1;i<=n;i++){
        if(ans[i]>=0) res^=(ans[i]*i);
        else res^=((ful+ans[i]+ful)*i);
    }
    cout<<res<<'\n';
}
void solve(int l,int r){
    for(int i=1;i<=n;i++) ans[i]=tag[i]=-1e18;
    for(int i=1;i<=n;i++){
        int now=0;
        for(int j=i;j<=min(n,i+r-1);j++){
            now+=a[j];
            if(j>=i+l-1) tag[j]=now;
        }
        for(int j=min(n,i+r-1);j>=i;j--){
            ans[j]=max(ans[j],tag[j]);
            if(j>i) tag[j-1]=max(tag[j-1],tag[j]);
        }
        for(int j=i;j<=min(n,i+r-1);j++) tag[j]=-1e18;
    }
    ull res=0;
    for(int i=1;i<=n;i++){
        if(ans[i]>=0) res^=(ans[i]*i);
        else res^=((ful+ans[i]+ful)*i);
    }
    cout<<res<<'\n';
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i],sm[i]=sm[i-1]+a[i];
    cin>>q;
    while(q--){
        int l,r;cin>>l>>r;
        if(l==r) solve2(l);
        else solve(l,r);
    }
    return 0;
}
