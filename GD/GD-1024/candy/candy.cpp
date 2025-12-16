#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=2e5+5;

struct node{
	int a,b;
}c[N];

bool cmp(node x,node y){
	return x.a<y.a;
}

int n,m,mn=1e17,mnid,mna,mnb;

signed main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>c[i].a>>c[i].b;
		if(mn>c[i].a+c[i].b){
			mn=c[i].a+c[i].b;
			mnid=i;
			mna=c[i].a;
			mnb=c[i].b;
		}
	}
	sort(c+1,c+n+1,cmp);
	int ans=0;
	int sum=0;
	ans=max(ans,m/mn*2);
	for(int i=1;i<=n;++i){
		sum+=c[i].a;
		ans=max(ans,(m-sum)/mn*2+i);
	} 
	cout<<ans;
} 
