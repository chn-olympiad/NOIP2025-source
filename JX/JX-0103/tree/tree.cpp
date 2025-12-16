#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int t;
const int N=8100;
//typedef long long ll;
ll n,m;
ll p[N],l[N],le,a[N];
int main(){
freopen("tree.in","r",stdin);
freopen("tree.out","w",stdout);
cin>>t;
while(t--){
    cin>>n>>m;
    le=0;
    memset(a,0,sizeof a);
    for(int i=1;i<n;i++) {
        cin>>p[i],a[p[i]]++;
        if(p[i]==1) l[++le]=i;
    }
    ll z=0,k=-1;
    for(int i=1;i<=le;i++){
        z+=(a[l[i]]+1+1);
        k=max(k,a[l[i]]+3);
    }
    z+=k;
    cout<<z<<endl;
}
return 0;
}
