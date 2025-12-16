#include <iostream>
using namespace std;
int n;
long long w[100005][2];
unsigned long long m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>w[i][0];
        cin>>w[i][1];
    }
    int minx=1;
    for(int i=2;i<=n;i++){
        if(w[i][0]<w[minx][0]){
            minx=i;
        }
    }
    int ans;
    if(w[n/2][0]==w[n/2][1] && w[n][0]==w[n][1]){
        ans = m/w[minx][0];
    }
    else{
        cout<<w[minx][0]<<endl;
        int x=w[minx][0]+w[minx][1];
        ans = m/x*2;
        m-=(ans/2*x);
        ans+=(m/w[minx][0]);
    }
    cout<<ans;
    return 0;
}
