#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=1e5+3;

int n;
ll m;

struct node{
	int x,y,sum;
	bool op;
};

node a[maxn];

bool cmp1(node xx,node yy){
	if(xx.x==yy.x)return xx.y<yy.y;
	return xx.x<yy.x;
}

bool cmp2(node xx,node yy){
	if(xx.sum==yy.sum)return xx.x<yy.x;
	return xx.sum<yy.sum;
}

ll ans;
int tot=1;
int mins=INT_MAX;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		a[i].op=0;
		mins=min(mins,a[i].sum);
	}
	sort(a+1,a+1+n,cmp1);//
	
	while(tot<=n&&a[tot].x<=mins/2&&m>=a[tot].x){	
		a[tot].op=1;
		m-=(ll)a[tot].x;
		tot++;
	}
	ans=tot-1;
	int mxx=a[ans].x;
	
	sort(a+1,a+1+n,cmp2);
	
	ll u=m/a[1].sum;
	ans+=u*2;
	m=m%a[1].sum;
	if(mxx+m>=mins){
		cout<<ans+1;
		return 0;
	}
	for(int i=1;i<=n;i++){
		if(a[i].op==1){
			if(a[i].y<=m){
				cout<<ans+1;
				return 0;
			}
		}
		else{
			if(a[i].x<=m){
				cout<<ans+1;
				return 0;
			}
		}
	}
	cout<<ans;
	
	return 0;
}
