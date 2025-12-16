#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<ll,ll>;

const ll kMaxN = 1e5 + 7;

priority_queue<ll> que;

ll o1[kMaxN];
ll o2[kMaxN];
ll op[kMaxN];

ll sum;
ll n , m;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i = 1 ; i <= n ; i++){
        cin>>o1[i]>>o2[i];
        op[i] = o1[i] + o2[i];
    }
    sort(op + 1 , op + 1 + n);
    
    for(int i = 1 ; i <= n ; i++){
        if(m >= op[i]){
            sum += 2*(m / op[i]);
            m -= (m / op[i]) * op[i]; 
            break;
        }
    }
    sort(o1 + 1 , o1 + 1 + n);
    for(int i = 1 ; i <= n ; i++){
        if(m >= o1[i]){
            sum++;
            m -= o1[i];
        }
    }
    cout<<sum;
    return 0;
}