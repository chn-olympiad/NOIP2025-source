#include<bits/stdc++.h>
using namespace std;
const int N=100100;
int n;
long long w;
struct edge{
	long long a,b;
	long long cnt;
}e[N];
bool cmp(edge x,edge y){
	return x.a<y.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>w;
	long long mn=1e18;
	for(int i=1;i<=n;i++){
		cin>>e[i].a>>e[i].b;
		e[i].cnt=e[i].a+e[i].b;
		mn=min(e[i].cnt,mn);
	}
	sort(e+1,e+1+n,cmp);
	long long sum=0,t;
	for(int i=1;i<=n;i++){
		if(mn>(e[i].a*2)&&w>=e[i].a){
			w=w-e[i].a;
			sum++;
			t=e[i].a;
			e[i].a=e[i].b;
			e[i].b=t;
		}
		if(w<e[i].a) break;	
	}
	sum=sum+(w/mn)*2;
	w=w-(w/mn)*mn;
	sort(e+1,e+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(w>=e[i].a){
			w=w-e[i].a;
			sum++;
		}
		if(w<e[i].a) break;
	}
	cout<<sum;
	return 0;
}
