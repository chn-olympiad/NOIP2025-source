#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int n,m;
int x[100010],y[100010],s[100010];
struct node {
	int price,cost;
	double goo;
} no[200010];
bool cmp(node a,node b) {
	if(a.goo>b.goo)return 1;
	else if(a.goo==b.goo&&a.price>b.price)return 1;
	else return 0;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>x[i]>>y[i];
		s[i]=x[i]+y[i];
	}
	for(int i=1; i<=n; i++) {
		no[i].cost=x[i];
		no[i].price=1;
		no[i].goo=(  ((double)(no[i].price)) / ((double)(no[i].cost))  );
	}
	for(int i=n+1; i<=2*n; i++) {
		no[i].cost=s[i-n];
		no[i].price=2;
		no[i].goo=(  ((double)(no[i].price)) / ((double)(no[i].cost))  );
	}
	sort(no+1,no+1+2*n,cmp);
	int now=m,ans=0;
	for(int i=1; i<=2*n; i++) {
		if(now>=no[i].cost) {
			if(no[i].price==2) {
				ans+=((now)/no[i].cost)*no[i].price;
				now=now-((now)/no[i].cost)*no[i].cost;
			}else{
				ans+=no[i].price;
				now=now-no[i].cost;
			}
		}
	}
	cout<<ans<<endl;
	return 0;
}
