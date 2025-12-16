#include<bits/stdc++.h>
using namespace std;
const int N=1e5+520;
int n,m;
int x[N],y[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int sum=0,ans=0;
    cin>>n>>m;
    if(n==1){
        for(int i=1;i<=n;i++){
            cin>>x[i]>>y[i];
        }
        for(int i=1;i<=10;i++){
            if(i%2==0&&m>y[1]){
                m-=y[1];
                ans++;
            }
            else if(i%2==1&&m>x[1]){
                m-=x[1];
                ans++;
            }
        }
            cout<<ans;
    }
    else{
        for(int i=1;i<=n;i++){
            cin>>x[i]>>y[i];
            if(x[i]==y[i]){
                sum++;
            }
        }
        if(sum==n){
        sort(x+1,x+1+n);
        cout<<(m-m%x[1])/x[1];
        }
    }
    return 0;
}
