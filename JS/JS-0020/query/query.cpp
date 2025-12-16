#include<bits/stdc++.h>
using namespace std;
#define fr first
#define sc second
#define P pair<int,int>
#define pb push_back
#define lowbit(x) (x&(-x))
typedef long long ll;
ll a[50005],S[50005];
int L,R;
int tl,tr;
int q[100005];
ll ans[50005],pre[50005];
void solve(int l,int r){
    if(r-l<L) return;
    if(l==r) return;
    //cout<<l<<" "<<r<<endl;
    int mid=(l+r)/2;
    solve(l,mid);solve(mid+1,r);
    tl=tr=0;
    int now=mid+1;
    for(int i=max(l,mid+1-R);i<=mid;i++){
        while(now<=i+R&&now<=r){
            while(tl<tr&&S[q[tr-1]]<=S[now]) tr--;
            q[tr++]=now;
            now++;
        }
        while(tl<tr&&q[tl]-i<L) tl++;
        if(tl<tr) pre[i]=S[q[tl]]-S[i];
        else pre[i]=-1e18;
    }
    ll mx=-1e18;
    for(int i=max(l,mid+1-R);i<=mid;i++){
        mx=max(mx,pre[i]);
        ans[i]=max(ans[i],mx);
    }
    tl=tr=0;
    now=max(l,mid+1-R);
    for(int i=mid+1;i<=r&&i-R<=mid;i++){
        while(now<=i-L&&now<=mid){
            while(tl<tr&&S[q[tr-1]]>=S[now]) tr--;
            q[tr++]=now;
            now++;
        }
        while(tl<tr&&i-q[tl]>R) tl++;
        if(tl<tr) pre[i]=S[i]-S[q[tl]];
        else pre[i]=-1e18;
    }
    mx=-1e18;
    for(int i=min(r,mid+R);i>mid;i--){
        mx=max(mx,pre[i]);
        ans[i-1]=max(ans[i-1],mx);
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;cin>>n;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) S[i+1]=S[i]+a[i];
    int Q;cin>>Q;
    while(Q--){
        cin>>L>>R;
        for(int i=0;i<n;i++) ans[i]=-1e18;
        solve(0,n);
        //for(int i=0;i<n;i++) cout<<ans[i]<<" ";cout<<endl;
        unsigned long long res=0;
        for(int i=0;i<n;i++){
            ll tmp=(i+1)*ans[i];
            unsigned long long now=tmp;
            res^=now;
        }
        cout<<res<<endl;
    }
    return 0;
}