//AD ASTRA PER ASPERA
#include<bits/stdc++.h>
using namespace std;
#define N 500005
#define u64 unsigned long long
#define int long long
//I wanna 300+/kel/kel/kel
#define all(x) x.begin(),x.end()
main(){
    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    int n,m,ans=0,c=0;
    vector<int> v1,v2;
    cin>>n>>m;
    for(int i=0,x,y;i<n;i++)
        cin>>x>>y,v1.push_back(x+y),v2.push_back(x);
    sort(all(v1)),sort(all(v2));
    ans=max(ans,m/v1[0]*2);
    for(int it:v2){
        c++,m-=it;
        if(m<0)break;
        ans=max(ans,c+m/v1[0]*2);
    }
    cout<<ans;
}
//g++ candy.cpp -o candy -std=c++14 -O2
//-fsanitize=undefined
//./candy
//prekrasnoye daleko
