#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
struct node{
	int id,num1,num2;
}a[maxn];
struct node2{
	int num,id;
}b[maxn];
int cnt[maxn];
int n,m,ans;
bool cmp(node x,node y){
	return x.num1+x.num2<y.num1+y.num2;
}
bool cmp2(node2 x,node2 y){
	return x.num<y.num;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i].num1>>a[i].num2;
		b[i].num=a[i].num1,a[i].id=b[i].id=i;
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp2);
	int res=a[1].num1+a[1].num2;
	for(int i=1;i<=n;++i){
		if(b[i].id==a[1].id) continue;
		if(m>=b[i].num && b[i].num*2<=res){
			ans++,cnt[b[i].id]++;
			m-=b[i].num;
		}
		else break;
	}
	ans+=(m/res)*2;
	m-=res*(m/res);
	if(m>=a[1].num1) ans++;
	cout<<ans;
	return 0;
}
