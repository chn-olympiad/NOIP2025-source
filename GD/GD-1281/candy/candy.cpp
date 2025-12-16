#include<bits/stdc++.h>
using namespace std;
#define read(r1,r2) freopen(r1,"r",stdin);freopen(r2,"w",stdout);
const int N=1e5+5;
long long n,m,ans=0,minn=0x3f3f3f3f3f3f3f3f,sum,p,maxn=-1;
struct node{
	long long x,y,sum;
}a[N];
vector<long long>e;
int main(){
	read("candy.in","candy.out")
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		minn=min(minn,a[i].sum);
		e.push_back(a[i].x);
	}
	sort(e.begin(),e.end());
	int l=e.size();
	p=l;
	for(int i=0;i<l;i++){
		m-=e[i];
		if(m<0){
			m+=e[i];
			p=i;
			break;
		}
	}
	maxn=p;
	maxn+=m/minn*2;
	m-=m/minn*minn;
	long long now=maxn;
	for(int i=p-1;i>=0;i--){
		now--;
		m+=e[i];
		now+=m/minn*2;
		m-=m/minn*minn;
		maxn=max(maxn,now);
	}
	cout<<maxn<<endl;
} 
