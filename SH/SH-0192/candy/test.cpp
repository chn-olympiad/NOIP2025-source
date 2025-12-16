#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans,minn=1e9,minnn,pos; 
struct node{
	int x,y;
}a[N];
signed main(){
	freopen("candy6.in","r",stdin);
	freopen("candy.out","w",stdout); 
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    	cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,[](node x,node y){return x.x<y.x;});
    for(int i=1;i<=n;i++){
    	cout<<a[i].x<<" "<<a[i].y<<endl;
	}
}
