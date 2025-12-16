#include<bits/stdc++.h>
#define al(x) array<ll,x>
using namespace std;

typedef long long ll;
const ll N=1e5+5;

mt19937 rd(time(0));

ll randint(ll l,ll r){
    return rd()%(l+r-1)+l;
}

ll n,m;
ll x[N],y[N];

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    n=randint(1,10);
    m=randint(1,10);
    cout<<n<<" "<<m<<"\n";
    for(int i=1;i<=n;i++){
        x[i]=randint(1,10);
        y[i]=randint(1,10);
        cout<<x[i]<<" "<<y[i]<<"\n";
    }
}