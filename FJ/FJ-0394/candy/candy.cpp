#include<bits/stdc++.h>
using namespace std;
struct candy{
	int num,cost;
	bool operator<(const candy &other)const{
		return double(cost)/num<double(other.cost)/other.num;
	}
};
int main(){
	// zen me shao yi ge 6
	// how evil
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	candy c[200005];
	for(int i=1;i<=n*2;i+=2){
		int x,y;
		cin>>x>>y;
		c[i].cost=x,c[i].num=1;
		c[i+1].cost=x+y,c[i+1].num=2;
	}
	sort(c+1,c+n*2+1);
	int tot=0;
	for(int i=1;i<=n*2;++i){
		if(m>=c[i].cost){
			if(c[i].num==1){
				m-=c[i].cost,tot++;
			}else{
				m-=m/c[i].cost;
				tot+=c[i].num*(m/c[i].cost);
				m%=c[i].cost;
			}
		}
	}
	cout<<tot;
	return 0;
}
