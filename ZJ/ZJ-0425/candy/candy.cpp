#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n,cnt,p;
ll m,X[N],res;
struct Node{
	ll x,y,s;
	int id;
}a[N];
bool cmp(Node a,Node b){
	return a.s<b.s;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
		a[i].id=i;
		X[i]=a[i].x;
	}
	sort(a+1,a+n+1,cmp);
	sort(X+1,X+n+1);
	int bz=a[1].s/2,id=a[1].id;
	for(int i=1;i<=n;i++){
		if(i==id) continue;
		if(X[i]<=bz) res+=X[i],cnt++;
		else{
			p=i-1;
			break;
		}
		if(res>m){
			cnt--;
			break;
		}
	}
	if(res>m){
		cout<<cnt;
		return 0;
	}
	ll x1=m-res,x2=m-res+X[p];
	int c1=x1/a[1].s,c2=x2/a[1].s;
	if(x1-a[1].s*c1>=a[1].x) c1=c1*2+1+cnt;
	else c1=c1*2+cnt;
	if(x2-a[1].s*c2>=a[1].x) c2=c2*2+cnt;
	else c2=c2*2+cnt-1;
	cout<<max(c1,c2);
	return 0;
}