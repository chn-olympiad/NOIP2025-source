#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
#define int long long
int n,mn,mi,ans,xi,sum;
long long m;
struct node{
	int x,y;
	bool operator <(const node &cmp){
		return x<cmp.x;
	}
}c[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mn=1e18;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		sum=c[i].x+c[i].y;
		if(mn>sum) mn=sum,xi=i;
	}
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++){
		if((c[i].x<<1)<mn){
			if(m>=c[i].x){
				//cout<<'i'<<i<<' '<<'m'<<m<<endl;
				ans++;
				m-=c[i].x;
				swap(c[i].x,c[i].y);
				mi=i;
			}
			else break;
		}
		else break;
	}
	int cnt=m/mn;
	ans+=cnt<<1;
	m%=mn;
	if(m+c[mi].y>=mn){
		ans++;
		swap(c[mi].x,c[mi].y);
		m-=mn,m+=c[mi].x;
	}
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++){
		if(m>=c[i].x){
			//cout<<'i'<<i<<' '<<'m'<<m<<endl;
			ans++;
			m-=c[i].x;
		}
		else break;
	}
	cout<<ans;
} 
