#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,m;
long long b[N];
priority_queue<int>q; 
struct node{
	long long v,y;
}a[N];
bool cmp(node p,node q){
	return p.v==q.v?p.y<q.y:p.v<q.v;
}
long long work1(long long c){
	long long ans=0;
	while(c-b[1]>=0){
		c-=b[1];
		ans+=2;
	}
	int i=1;
	while(c-a[i].v>=0){
		c-=a[i].v;
		i++;
		ans++;
	}
	return ans;
}
long long work2(long long c){
	long long ans=0;
	int i=1;
	while(i<=n&&c-a[i].v>=0&&a[i].v*2<b[1]){
		c-=a[i].v;
		q.push(-a[i].y);
		i++;
		ans++;
	}
	while(c-b[1]>=0){
		c-=b[1];
		ans+=2;
	}
	if((!q.empty()&&-q.top()<=c)||a[i].v<=c||c+a[i-1].v>=b[1])ans++; 
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].v>>a[i].y;
		b[i]=a[i].v+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n);
	//cout<<b[1]<<"\n";
	//for(int i=1;i<=n;i++)cout<<a[i].v<<' '<<a[i].y<<"\n";
	//cout<<work1(m)<<endl;
	cout<<max(work1(m),work2(m));	
	return 0;
} 

