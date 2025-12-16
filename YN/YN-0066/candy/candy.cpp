#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,vis[N];
long long k,sum;

struct node{
	int x,y,val;
	bool operator<(node s){
		if(val!=s.val)
		return val<s.val;
		else
		return x<s.x;
	}
}a[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++){
	cin>>a[i].x>>a[i].y;
	a[i].val=a[i].x+a[i].y;
}
	sort(a+1,a+1+n);
	int p=0;
	while(sum<=k){
		p++;
		if(p%2==0){
		sum+=a[1].y;
		vis[p-1]=1;
		}
		else
		sum+=a[1].x;
		if((p+1)%2==0){
		if(a[1].y+sum>k)
		break;}
		else
		if(a[1].x+sum>k)
		break;
	}
	bool flg=0;
	for(int i=3;i<=n;i++)
	if(a[i].x+a[i-1].x<=a[1].x){
		flg=1;
		break;
	}
	int cnt=p;
	for(int i=1;i<=cnt;i+=2)
	if(vis[i]==0&&flg)
	p++;
	cout<<p;
	return 0;
}
