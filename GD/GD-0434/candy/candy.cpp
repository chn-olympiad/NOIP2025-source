#include <bits/stdc++.h>
using namespace std;
struct node{
	long long sz1,sz2,len;
}a[200005];
bool cmp(node l,node r){
	return l.len<r.len;
}
int w[100005];
bool is[200005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].sz1,&a[i].sz2);
		a[i].len=a[i].sz1+a[i].sz2;
	}
	vector<long long> vec;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) vec.push_back(a[i].sz1);
	sort(vec.begin(),vec.end());
	long long ans=m/a[1].len*2;
	for(int i=0;i<vec.size();i++){
		m-=vec[i];
		if(m<0) break;
		ans=max(ans,i+1ll+m/a[1].len*2);
	}
	printf("%lld\n",ans);
	return 0;
} 
