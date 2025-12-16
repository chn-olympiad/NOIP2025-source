#include <bits/stdc++.h>
using namespace std;
const int N=100001;
int x[N],y;
long long int n,m,ans=0;
long long int minx=2e+9;
bool f(int x,int y){
    if(x<y) return true;
    else return false;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++){
       cin>>x[i]>>y;
       if(x[i]+y<minx){
            minx=x[i]+y;
       }
    }
    sort(x,x+n,f);
    int i;
    for(i=0;i<n-1;i++){
        if(2*x[i]<=minx&&m>x[i]){
            ans++;
            m-=x[i];
        }
        else if(x[i]+x[i+1]<=minx&&m>x[i]+x[i+1]){
            ans+=2;
            i++;
            m-=x[i]+x[i+1];
        }
        else break;
    }
    if(i==n&&2*x[n]<=minx&&m>x[i]){
        ans++;
        m-=x[n];
    }
    ans+=2*(m/minx);
    m-=(m/minx)*minx;
    if(m>x[i]&&i!=n)ans++;
    cout<<ans;
    return 0;
}
