#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
const int N=5e3+5;

struct node_a{int n;long long cost;int w};
struct node_half{int n;long double cost;};

//vector<node_a> a;
//vector<node_half> half;
int a[N];

bool cmp(int a,int b){return a>b;}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+1+n,cmp);
        if(m==2){
            int ans=2;
            for(int i=1;i<=n-2;i++){
                ans*=2;
                ans%=998244353;
            }
            cout<<ans;
        }
    }
    return 0;
}
