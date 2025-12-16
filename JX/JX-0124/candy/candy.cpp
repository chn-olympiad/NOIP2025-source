#include<bits/stdc++.h>
using namespace std;
long long n,m,t=1e9,ads,ans;
struct g{
    long long x,y,z;
}ca[100010];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>ca[i].x>>ca[i].y;
        ca[i].z=ca[i].x+ca[i].y;
        if(t>ca[i].z){
            t=ca[i].z;
            ads=i;
        }
    }
    for(int i=1;i<=n;i++){
        if(ca[i].x<=t/2&&i!=ads&&ca[i].x<m){
            m-=ca[i].x;
            ans++;
        }
    }
    long long k=0;
    if(t<m){
        k=m/t*2;
        m=m-t*k;
    }
    if(ca[ads].x<m&&k%2==0){
        k++;
        m-=ca[ads].x;
    }
    if(ca[ads].y<m&&k%2!=0){
        k++;
    }
    ans+=k;
    cout<<ans<<endl;
    fclose(stdin);
    fclose(stdout);
    return 0;
}

