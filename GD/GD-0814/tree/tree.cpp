#include <iostream>
#include <algorithm>

using namespace std;
const int N=1e5+10;
struct node{
	long long x,y,idx;
}a[N],b[N];
long long n,m;
long long ans=0;
int c=0;
long long sum[N];
int t;

bool cmp1(node n1,node n2){
	return n1.x<n2.x;
}

bool cmp2(node n1,node n2){
	return n1.x+n1.y<n2.x+n2.y;
}

void solve(){
	cin>>n>>m;
	while(m--){
		int pi;
		cin>>pi;
	}
	

	cout<<n<<endl;

	
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		solve();
	}
	
	
	return 0;
}
