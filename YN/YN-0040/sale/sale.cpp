#include <bits/stdc++.h>
using namespace std;
const int N=114514;
const int P=998244353;
long long m,n,ans;
int a[N];
struct node{
    int s;
};
priority_queue<node>q1;
priority_queue<node>q2;
bool operator<(node x,node y){
    return x.s<y.s;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        ans=0;
        cin>>n>>m;
        int op=0;
        cin>>a[1];
        for(int i=2;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[1])op=1;
        }
        if(op==0){
            ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=P;
            }
            cout<<ans%P<<endl;
            continue;
        }
    }
    return 0;
}
