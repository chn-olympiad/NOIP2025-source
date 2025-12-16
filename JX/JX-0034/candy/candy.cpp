#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,ans;
struct node{
    int x,y;
}a[N],num;
bool cmp1(node a,node b){
    if(a.x+a.y==b.x+b.y)
        return a.x<b.x;
    return a.x+a.y<b.x+b.y;
}
bool cmp2(node a,node b){
    return a.x<b.x;
}
vector<int>vec;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp1);
    num=a[1];
    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;++i){
        if(a[i].x<=m%(num.x+num.y)){
            m-=a[i].x;
            ans++;
        
        }else if(a[i].x+a[i+1].x<num.x+num.y&&m>=a[i].x+a[i+1].x){
            m-=a[i].x+a[i+1].x;
            ans+=2;
            i++;
        }
    }
    cout<<ans + m / (num.x + num.y) * 2;
    return 0;
}
/*
g++ /home/noi/Desktop/JX-0034/candy.cpp -o candy -std=c++14 -O2 -static
./candy
diff candy.out example -Bb
*/