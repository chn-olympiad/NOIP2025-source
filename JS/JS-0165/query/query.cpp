#include<bits/stdc++.h>
using namespace std;
#define maxn 5010
#define ull unsigned long long
#define ll long long
ll n,q,a[maxn],pre[maxn];
ull ans,md=ULLONG_MAX;
ll sum(int l,int r){
    return pre[r]-pre[l-1];
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    while(q--){
    int u,v;
    cin>>u>>v;
    ans=0;
    for(int i=1;i<=n;i++){
        ll k=LLONG_MIN;
        for(int j=u;j<=v;j++){
            for(int l=i-j+1;l<=i;l++){
                int r=l+j-1;
                if(l<=0||r>n)continue;
                k=max(k,sum(l,r));
            }
        }
        ans^=k*i;
    }
    cout<<ans<<endl;
    }
    //cout<<md<<endl;
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
