#include<bits/stdc++.h>
using namespace std;
const int N=100005;
long long n,m;

struct cand{
	long long a,b;
}c[N];

bool cmp1(cand x,cand y){
	return x.a+x.b<y.a+y.b;
}
bool cmp2(cand x,cand y){
	return x.a<y.a;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
    	scanf("%lld%lld",&c[i].a,&c[i].b);
	}
	long long ans=0,mi=0;
	sort(c+1,c+n+1,cmp1);
	mi=c[1].a+c[1].b;
	//cout<<mi<<endl;
	ans=2*(m/mi);
	long long res=m-mi*(ans/2),tmp=ans;
	sort(c+1,c+n+1,cmp2);
	for(int i=1;i<=n;i++){
		while(tmp>0 && res<c[i].a){
			res+=mi;
			tmp-=2;
		}
		if(res>=c[i].a){
			tmp++;
			res-=c[i].a;
			ans=max(ans,tmp);
		}
	}
	cout<<ans;
	return 0;
} 
/*
3 15
1 7
2 3
3 1
*/
