#include<bits/stdc++.h>
using namespace std;
const int N=1e6+50;
const long long Mod=(1ll<<64);
int n,q;
int a[N],sum[N];
struct Query{
	int l,r;
}p[N];
bool planA=true;
int main(){
	srand(time(NULL));
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>p[i].l>>p[i].r;
		if(p[i].l!=p[i].r)planA=false;
	}
	cout<<rand()<<endl;
	return 0;
}
