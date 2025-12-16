#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
struct node{
	int x,y;
}a[N],b[N];
bool cmp(node x,node y){
	return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y){
	return x.x<y.x;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		b[i].x=a[i].x,b[i].y=a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp2);

	ll res=0;
	ll tmp=m;
	res+=2LL*(m/(a[1].x+a[1].y));
	m%=(a[1].x+a[1].y);
	int idx=0;
	for(int i=1;i<=n;i++){
		if(m>=b[i].x){
			m-=b[i].x;
			res++;
			idx=i;
		}
	}
	
	ll res2=res;
	int pos=1;
	for(int i=idx+1;i<=n;){
		if(m>=b[i].x){
			m-=b[i].x;
			res2++;
			i++;
		}else{
			int add=0;
			if(pos%2==1) add=a[1].y;
			else add=a[1].x;
			pos++;
			m+=add;
			res2--;
		}
		res=max(res,res2);
	}
	cout<<res<<"\n";
	return 0;
}