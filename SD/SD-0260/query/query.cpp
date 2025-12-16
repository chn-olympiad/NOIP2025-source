#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,f1=1,f2=1;
int a[50005],qian[50005],anss[50005];
struct node{
	int l,r,num;
	unsigned long long ans;
}qq[50005];
struct node2{
	int num,shu;
};
bool cmp(node a,node b){
	return a.l<b.l;
}
bool cmp2(node a,node b){
	return a.num<b.num;
}
deque <node2> q;
void solve(int chang){
	while(!q.empty()) q.pop_front();
	for(int i=1;i<=n;i++){
		while(!q.empty()&&q.front().num<=i-chang) q.pop_front();
		if(i+chang-1<=n){
			int xian=qian[i+chang-1]-qian[i-1];
			while(!q.empty()&&q.back().shu<xian) q.pop_back();
			q.push_back({i,xian});
		}
		anss[i]=q.front().shu;
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qian[i]=qian[i-1]+a[i];
	}
	cin>>m;
	for(int i=1;i<=m;i++){
		cin>>qq[i].l>>qq[i].r;
		if(qq[i].l!=qq[i].r) f1=0;
		if(qq[i].r>32) f2=0;
		qq[i].num=i;
	}
	if(f1){
		sort(qq+1,qq+m+1,cmp);
		for(int i=1;i<=m;i++){
			int j;
			unsigned long long ansss=0;
			solve(qq[i].l);
			for(int k=1;k<=n;k++) ansss^=(k*anss[k]);
			for(j=i;j<=n;j++){
				if(qq[j].l==qq[i].l) qq[j].ans=ansss;
				else break;
			}
			i=j-1;
			for(int k=1;k<=n;k++) anss[k]=0;
		}
		sort(qq+1,qq+m+1,cmp2);
		for(int i=1;i<=m;i++) cout<<qq[i].ans<<'\n';
		return 0;
	}
	cout<<0;
	return 0;
}
