#include<bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
using ll=long long;

const int N=50100;

int n,m;
ll a[N];
ll tre[N];

int lowbit(int x){
    return x&(-x);
}

void add(int x,int v){
    while(x<N-10){
        tre[x]+=v;
        x+=lowbit(x);
    }
}

ll que(int x){
    ll res=0;
    while(x){
        res+=tre[x];
        x-=lowbit(x);
    }
    return res;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie();cout.tie();
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        add(i,a[i]);
    }
    cin>>m;
    for(int i=1;i<=m;i++){
        int L,R;
        cin>>L>>R;
        ull ans=0;
        for(int i=1;i<=n;i++){
            ll tmp=-1e18;
            for(int len=L;len<=R;len++){
                for(int l=max(0,i-len),r=l+len;l<i&&r<=min(n,i+len-1);l++,r++){
                    tmp=max(tmp,que(r)-que(l));
                }
            }
            //cout<<"t is"<<tmp<<'\n';
            ans^=i*(ull)tmp;
        }
        cout<<ans<<'\n';
    }

    return 0;
}
