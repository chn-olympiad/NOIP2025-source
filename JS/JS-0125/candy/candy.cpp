#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=1e5+5;
int n,mi=2*1e9,x,y;
ll m,ma,k=0;
priority_queue<int,vector<int>,greater<int> > q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d%d",&x,&y);
        mi=min(mi,x+y);
        q.push(x);
    }
    ma=m/mi*2;
    for(int i=1;i<=n;i++){
        k+=q.top();q.pop();
        if(k>m)break;
        ma=max(ma,(m-k)/mi*2+i);
    }
    printf("%lld",ma);
    return 0;
}
