#include <bits/stdc++.h>
using namespace std;
struct candy{
	int a;
	int w;
	float value;
};
int c,t;
int n;
int m;
int tem;
candy candys[5005];
long long s;
bool cmp(candy x1,candy x2){
	if(x1.value<x2.value){
		return 1;
	}
	else{
		if((x1.value==x2.value)&&(x1.a<x2.a)){
			return 1;
		}
		else{
			return 0;
		}
	}
}
bool Rpathfalse(){
	float maxleftvalue=0;
	float sumvalue=0;
	int sum=0;
	int tem=m;
	for(int i=0;i<=n;i++){
	    candys[i].value=candys[i].a/candys[i].w;
	}
	sort(candys,candys+n,cmp);
	for(int i=1;i<=n;i++){
		if(tem>=candys[i].w){
			tem=tem-candys[i].w;
			sumvalue=sumvalue+candys[i].a/candys[i].w;
			sum++;
		}
		if(tem<candys[i].w&&maxleftvalue!=0){
			maxleftvalue=candys[i].value;
		}
	}
	return (sumvalue/sum)<maxleftvalue;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t>0){
		for(int i=1;i<=n;i++){
			candys[i].w=1;
		}
		candys[1].w=0;
		t--;
		cin>>n>>m;
		s=1;
		for(int i=1;i<=n;i++){
			s=s*2;
		} 
		for(int i=1;i<=n;i++){
			cin>>candys[i].a;
		} 
		for(long long i=1;i<=s;i++){
			int b=1;
			candys[b].w++;
			while(candys[b].w==3){
				candys[b].w=1;
				b++;
				candys[b].w++;
			}
			if(Rpathfalse()){
			    s--;
		    }
		}
		cout<<s%998244353;
	} 
	return 0;
}
