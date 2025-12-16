#include<bits/stdc++.h>
using namespace std;

const int N=1e5+10;
long long n,m;
struct node{
	long long x,y;
}c[N];
bool p=1;
long long f[N];

bool cmp(node a,node b){
	return a.x<b.x;
}

void bf1(){
	long long ans=0;
	sort(c+1,c+1+n,cmp);
	long long res=m;
	for(int i=1;i<=n;i++){
		if(res<c[i].x) break;
		long long len=res/c[i].x;
		ans+=len;
		res-=len*c[i].x;
	}
	cout<<ans;
}

void bf2(){
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			long long res=0;
			for(int z=1;res<j;z++){
				if(z%2) res+=c[i].x;
				else res+=c[i].y;
				if(res>j) break;
				f[j]=max(f[j],f[j-res]+z);
			}
		}
	}
	cout<<f[m];
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		if(c[i].x!=c[i].y)p=0;
	}
	if(p){
		bf1();
		return 0;
	}	
	bf2();
}
