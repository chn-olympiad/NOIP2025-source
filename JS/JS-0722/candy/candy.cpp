#include<bits/stdc++.h>
using namespace std;
int n;
int a[3][100005];
long long m;
struct cmp{
	bool operator()(const int &i,const int &j)const{		
		if(a[0][i]>=a[1][i]){
			if(a[0][j]>=a[1][j]){
				return (a[2][i]>a[2][j]); 
			}else{
				return (a[2][i]>2*a[0][j]);
			}
		}else{
			if(a[0][j]>=a[1][j]){
				return (2*a[0][i]>a[2][j]);
			}else{
				return (a[0][i]>a[0][j]);
			}
		}
	}
};
bool cmp2(int i,int j){
	return a[0][i]<a[0][j];
}
priority_queue<int,vector<int>, cmp >p;                                                                                                           
vector<int>v;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d",&n);
	scanf("%lld",&m);
	// printf("%d",n);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[0][i],&a[1][i]);
		a[2][i]=a[0][i]+a[1][i];
		p.push(i);
	}
	int cnt=0;      
	int tp=p.top();
	bool f=0;
	while(m>0){
		tp=p.top();
		if(a[0][tp]>=a[1][tp]){
			if(m<a[2][tp]){
				f=1;
				break;
			}
			m-=a[2][tp];
			cnt+=2;
		}else{
			if(m<a[0][tp]){
				break;
			}
			m-=a[0][tp];
			p.pop();
			swap(a[0][tp],a[1][tp]);
			p.push(tp);
			cnt++;
		}
		// printf("%d %d %d %d %lld\n",a[0][tp],a[1][tp],a[2][tp],cnt,m);
	}
	if(f){
		for(int i=1;i<=n;i++){
			v.push_back(i);
		}
		sort(v.begin(),v.end(),cmp2);
		if(m<a[0][v[0]]){
			printf("%d\n",cnt);
			return 0;
		}else{
			m-=a[0][v[0]];
			cnt++;
			swap(a[0][v[0]],a[1][v[0]]);
			sort(v.begin(),v.end(),cmp2);	
			if(m<a[0][v[0]]){
				printf("%d\n",cnt);
				return 0;
			}else{
				cnt++;
				printf("%d\n",cnt);
				return 0;
			}		
		}
	}
	printf("%d\n",cnt);
	return 0;
}