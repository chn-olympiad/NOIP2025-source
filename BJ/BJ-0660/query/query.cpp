#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
/*
!noip@Nov29,2025:dream
*/
int n,q;
const int N=5e4+50;

const __int128 NN=1;
const __int128 MX=(NN<<64);
int a[N];
int cnt[N];
struct node{
    ll lazy,mx;
};
node tree[40][4*N];
ll tree2[N][40];
void push_down(int x,node tree[]){
    tree[x*2].lazy=max(tree[x*2].lazy,tree[x].lazy);
    tree[x*2+1].lazy=max(tree[x*2+1].lazy,tree[x].lazy);
    tree[x*2].mx=max(tree[x*2].mx,tree[x].lazy);
    tree[x*2+1].mx=max(tree[x*2+1].mx,tree[x].lazy);
    tree[x].lazy=-1e18;
}
void update(int x,int l,int r,int ql,int qr,ll qx,node tree[]){
    if(l>qr || r<ql)return;
    if(l>=ql && r<=qr){
        tree[x].lazy=max(qx,tree[x].lazy);
        tree[x].mx=max(tree[x].mx,qx);
        return;
    }
    push_down(x,tree);
    int mid=(l+r)>>1;
    update(x*2,l,mid,ql,qr,qx,tree);
    update(x*2+1,mid+1,r,ql,qr,qx,tree);
    tree[x].mx=max(tree[x*2].mx,tree[x*2+1].mx);
}
int gt(int x,int l,int r,int qx,node tree[]){
    if(l>qx || r<qx)return -1e18;
    if(l==r){
        return tree[x].mx;
    }
    push_down(x,tree);
    int mid=(l+r)>>1;
    return max(gt(x*2,l,mid,qx,tree),gt(x*2,mid+1,r,qx,tree));
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        cnt[i]=cnt[i-1]+a[i];
    }

    for(int len=1;len<=min(n,32);len++){
        for(int i=1;i<=4*n;i++){
            tree[len][i]={-1e18,-1e18};
        }
        for(int l=1;l+len-1<=n;l++){
            int r=l+len-1;
            //if(l==1){
            //    cout<<cnt[r]-cnt[l-1]<<"\n";
            //}
            ////if(l<=3 && r>=3){
            //    cout<<cnt[r]-cnt[l-1]<<"\n";
            //}
            update(1,1,n,l,r,cnt[r]-cnt[l-1],tree[len]);
        }
        for(int i=1;i<=n;i++)tree2[i][len]=gt(1,1,n,i,tree[len]);
        //cout<<gt(1,1,n,1,tree[len])<<"\n";
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        __int128 ans=0;
        for(int i=1;i<=n;i++){
            ll tmp=-1e18;
            for(int j=l;j<=r;j++){
                //if(i==3 && tree2[i][j]==6)cout<<"FFF:"<<j<<"\n";
                tmp=max(tmp,tree2[i][j]);
            }
            __int128 num=(tmp+MX)%MX;
            //cout<<tmp<<" "<<((ll)num*i)<<"\n";
            ans=(ans^(num*i));
        }
        vector<int>an;
        while(ans){
            an.push_back(ans%10);
            ans/=10;
        }
        //cout<<"sz:"<<an.size()<<"\n";
        for(int i=an.size()-1;i>=0;i--){
            cout<<an[i];
        }
        cout<<"\n";
    }
}
