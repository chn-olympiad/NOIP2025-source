#include<bits/stdc++.h>
using namespace std;

int vis[100005];
int n;
long long m,ans;

struct type{
	int x,y,z;
}num[100005];

bool cmp(type t1,type t2){
	return t1.z<=t2.z;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int a,b,c;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		c=a+b;
		num[i].x=a,num[i].y=b,num[i].z=c; 
	}
	sort(num+1,num+1+n,cmp);
	 
	int mark=0;
	int mn=num[1].x,mx=0;
	for(int i=1;i<=n;i++){
		mark=i;
		if(num[i].z==num[i+1].z){
			if(mn>num[i+1].x)mn=num[i+1].x;
		}
		else{
			break;
		}
	}
	for(int i=mark;i<=n;i++){
		if(2*num[i].x<=num[1].z){
			m-=num[i].x;
			ans++;
			vis[i]++;
			mx=max(mx,num[i].x);
		}
	}	
	int k=m/(num[1].z);
	ans+=2*k;
	m-=k*num[1].z;
	for(int i=mark;i<=n;i++){
		if(!vis[i]){
			if(mn>=num[i].x)mn=num[i].x;
		}
		else if(vis[i]){
			if(mn>=num[i].y)mn=num[i].x;
		}
	}
	if(m>=mn||m+mx>=num[1].z)ans+=1;
	cout<<ans;
	return 0;
}

