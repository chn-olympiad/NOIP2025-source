#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#include<map>
#include<queue>
#include<deque>
using namespace std;
#define ll long long
const int N=1e5+5;
int n,fl;
ll m,ans;
struct node{
	int a,b,c,id;
}ca[N];
struct aaa{
	int q,flag;
}aa[N];
bool rua(node x,node y){
	if(x.c==y.c){
		return x.a>y.a;
	}
	return x.c<y.c;
}
bool cuteyhb(node x,node y){
	return x.a<y.a;
}
bool wsblovezmh(aaa a,aaa b){
	if(a.q==b.q){
		return a.flag>b.flag;
	}
	return a.q<b.q; 
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>ca[i].a>>ca[i].b;
		ca[i].c=ca[i].a+ca[i].b;
		if(ca[i].a!=ca[i].b){
			fl=1;
		}
		aa[i].q=ca[i].a;
		aa[i].flag=ca[i].c;
	}
	sort(ca+1,ca+1+n,rua);
	sort(aa+1,aa+1+n,wsblovezmh);
	if(!fl){
		ans+=(m/ca[1].c)*2;
		m=m-((m/ca[1].c)*ca[1].c);
		for(int i=2;i<=n&&m>=ca[i].a;i++){
			m-=ca[i].a;
			if(m>=ca[i].b&&ca[i].b<ca[i+1].a){
				m-=ca[i].b;
				ans++;
			}
			ans++;
		}
		cout<<ans;
		return 0;
	}
	int i;
	fl=0;
	for(i=1;i<=n&&m>=aa[i].q&&aa[i].q<(ca[1].c/2);i++){
		m-=aa[i].q;
		if(aa[i].q==ca[1].a&&ca[1].c==aa[i].flag){
			fl=i;
		}
		ans++;
	}
	if(fl){
		if(m>ca[1].b){
			m-=ca[1].b;
			ans++;
		}
	}
	for(int i=1;i<=n;i++){
		if(aa[i].q==ca[1].a&&ca[1].c==aa[i].flag){
			fl=i;
		}
	}
	ans+=(m/ca[1].c)*2;
	m=m-((m/ca[1].c)*ca[1].c);
	for(;i>=1&&m+aa[i].q>=ca[1].c;i--){
		if(fl==i){
			continue;
		}
		if(i==0){
			break;
		}
		ans++;
		m=(m+aa[i].q)-ca[1].c;
	}
	sort(ca+1,ca+1+n,cuteyhb);
	if(i==0){
		i=1;
	}
	for(;i<=n&&m>=ca[i].a;i++){
		m-=ca[i].a;
		if(m>=ca[i].b&&ca[i].b<ca[i+1].a){
			m-=ca[i].b;
			ans++;
		}
		ans++;
	}
	cout<<ans;
	return 0;
} 
