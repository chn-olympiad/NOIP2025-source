#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+5;
const ll inf=1e16;
int n,Q,q[N];
ll a[N],s[N],mx[N],re[N];
void solve(int l,int r,int ql,int qr)
{
    if(r-l+1<ql||l==r) return ;
    int mid=(l+r)>>1;
    for(int i=mid;i>=l;i--){
        if(i==mid) s[i]=a[i];
        else s[i]=s[i+1]+a[i];
    }
    for(int i=mid+1;i<=r;i++){
        if(i==mid+1) s[i]=a[i];
        else s[i]=s[i-1]+a[i];
    }
    int x=mid+1,lt=1,rt=0;
    for(int i=max(l,mid-qr+1);i<=mid;i++){
        int L=ql+i-1,R=qr+i-1;
        while(x<=r&&x<=R){
            while(lt<=rt&&s[q[rt]]<=s[x]) rt--;
            q[++rt]=x;
            x++;
        }
        while(lt<=rt&&q[lt]<L) lt++;
        if(lt<=rt) mx[i]=s[i]+s[q[lt]];
        if(mid-i+1>=ql&&mid-i+1<=qr) mx[i]=max(mx[i],s[i]);
        if(i!=l) mx[i]=max(mx[i],mx[i-1]);
        re[i]=max(re[i],mx[i]);
    }
    x=mid,lt=1,rt=0;
    for(int i=min(r,mid+qr);i>mid;i--){
        int L=i-qr+1,R=i-ql+1;
        while(x>=l&&x>=L){
            while(lt<=rt&&s[q[rt]]<=s[x]) rt--;
            q[++rt]=x;
            x--;
        }
        while(lt<=rt&&q[lt]>R) lt++;
        if(lt<=rt) mx[i]=s[i]+s[q[lt]];
        if(i-mid>=ql&&i-mid<=qr) mx[i]=max(mx[i],s[i]);
        if(i!=r) mx[i]=max(mx[i],mx[i+1]);
        re[i]=max(re[i],mx[i]);
    }
    for(int i=l;i<=r;i++){
        mx[i]=-inf;
    }
    solve(l,mid,ql,qr);
    solve(mid+1,r,ql,qr);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        mx[i]=-inf;
    }
    cin>>Q;
    while(Q--){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            re[i]=-inf;
        }
        solve(1,n,l,r);
        ull tmp=0;
        for(int i=1;i<=n;i++){
            ull x=(ull)i*re[i];
            tmp=tmp^x;
        }
        cout<<tmp<<'\n';
    }
    return 0;
}
