#include<bits/stdc++.h>

const int MAXN=2e5+7; 
int a[MAXN];
struct candys{
	double cost;
	bool only;
	operator<(const candys &c){
		return c.cost>this->cost;
	}
}b[MAXN];

using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		long long x,y;
		cin>>x>>y;
		b[i*2]={(double)(x+y)/2.0,false};
		b[i*2+1]={(double)x,true};
	}
	sort(b,b+2*n);
	long long ans=0;
	for(int i=0;i<2*n;i++){
		//cout<<b[i].cost<<endl;
	}
	for(int i=0;i<2*n;i++){
		if(b[i].only){
			if(m<b[i].cost)break;
			ans+=1;
			m-=b[i].cost;
			//printf("buy only one candy cost %llf,have %lld money,%d candy(s)\n",b[i].cost,m,ans);
		}
		else{
			if(m<2*b[i].cost)continue;
			long long costs=(long long)2*b[i].cost;
			//printf("buy %d candy,each pair cost %lld,total cost %lld,have %lld money,%d candy(s)\n",(m/costs)*2,costs,m/costs*costs,   m%costs,ans+(m/costs)*2);
			ans+=(m/costs)*2;
			m%=costs;
			
		}
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
/*
the brown quick fox jumped over a lazy dog

candy,candy,candy,cookie
candy,candy,choclate

买糖=买x/2次2颗糖+买0 or 1次一颗糖
对糖的单价排序，随后按顺序购买即可
时间O(nlogn) 
*/
