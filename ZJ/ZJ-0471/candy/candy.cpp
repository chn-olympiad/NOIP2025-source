#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,ans,s,p,q,z;
struct node{
	long long x,y,sum,index;
}a[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].index=i;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	p=a[1].sum,q=1;
	for(int i=2;i<=n;i++){
		if(a[i].sum<p){
			p=a[i].sum,q=i;
		}
	}
//	for(int i=1;i<=q+10;i++){
//		cout<<a[i].x<<' '<<a[i].y<<'\n';
//	}
	for(int i=1;i<q;i++){
		if(a[i].x<=a[q].sum/2){
			s+=a[i].x;
			if(s>m){
				cout<<ans;
				return 0;
			}
			//cout<<a[i].x<<'\n';
			ans++;
			z=i;
		}
	}
	//cout<<s<<'\n';
	ans=ans+(m-s)/a[q].sum*2;
	s=s+(m-s)/a[q].sum*a[q].sum;
	//cout<<s<<'\n';
		for(int i=z+1;i<=n;i++){
			if(s+a[i].x<=m){
				s+=a[i].x;
				ans++;
				//cout<<a[i].x<<'\n';
			}
		}
//	cout<<a[q].x<<' '<<a[q].y<<'\n';
	cout<<ans;
	return 0;
}
