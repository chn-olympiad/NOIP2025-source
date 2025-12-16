#include<bits/stdc++.h>
using namespace std;

const int N=1e5+5;
int n,num;
long long m;
struct node{
	int x,y;
}a[N];

bool cmp1(node aa,node bb){
	if(aa.x==bb.x) return aa.y<bb.y;
	return aa.x<bb.x;
}

bool cmp2(node aa,node bb){
	if(aa.x+aa.y==bb.x+bb.y) return aa.x<bb.x;
	return aa.x+aa.y<bb.x+bb.y;
}

int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x==a[i].y) num++;
	}
	
	if(num==n){
		sort(a+1,a+1+n,cmp1);
		cout<<m/a[1].x;
		return 0;
	}
	
	sort(a+1,a+1+n,cmp2);
	
	if((m-(a[1].x+a[1].y)*(m/(a[1].x+a[1].y)))/a[1].x>0) cout<<(m/(a[1].x+a[1].y))*2+(m-(a[1].x+a[1].y)*(m/(a[1].x+a[1].y)))/a[1].x;
	else if((m-(a[1].x+a[1].y)*(m/(a[1].x+a[1].y)))/a[2].x>0) cout<<(m/(a[1].x+a[1].y))*2+(m-(a[1].x+a[1].y)*(m/(a[1].x+a[1].y)))/a[2].x;
	else cout<<(m/(a[1].x+a[1].y))*2;
	
	return 0;
} 
