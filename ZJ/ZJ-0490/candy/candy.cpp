#include <bits/stdc++.h>
using namespace std;

const int maxn=1e6+5;

int n;
long long m;


struct node{
	int size,num;
};

node v[maxn];

bool check(node a,node b){
	if(a.num == b.num) return a.size < b.size;
	if(a.num < b.num){
		if(a.size *2 == b.size){
			return b.num > a.num;
		}
		return a.size * 2 <b.size;
	}
	if(a.size == b.size * 2){
		return a.num > b.num; 
	}
	return a.size < b.size*2; 
}

int main(){
	int t=0;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		int x,y;
		scanf("%d%d",&x,&y);
		v[++t].size=x,v[t].num=1;
		v[++t].size=x+y,v[t].num=2;;
	}
	sort(v+1,v+1+t,check);
//	for(int i=1;i<=20;i++){
//		cout<<v[i].num<<" "<<v[i].size<<endl;
//	}
	long long ans=0;
	for(int i=1;i<=t;i++){
		if(v[i].num == 1 && v[i+1].num == 2 && (m-v[i].size)%v[i+1].size + v[i].size > v[i+1].size){
			continue;
		}
		if(m>=v[i].size){
			if(v[i].num == 1){
				ans+=1,m-=v[i].size;
			}else{
				int k=m/v[i].size;
				ans+=k*2;
				m-=k*v[i].size;
			}
		}
	}
	printf("%d",ans);
	return 0;
}
