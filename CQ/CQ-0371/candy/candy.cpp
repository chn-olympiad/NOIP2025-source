#include<bits/stdc++.h>
using namespace std;
long long n,m,minv=LONG_LONG_MAX;
struct Node{
	long long a,b,ab;
	long double xjb;	
}s[100005];
bool cmp(Node A,Node B){
	return A.xjb<B.xjb;
}
long long ans,id;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>s[i].a>>s[i].b;
		s[i].ab=s[i].a+s[i].b;
		if(s[i].ab<minv){
			minv=s[i].ab;
			id=i;
		}
		s[i].xjb=s[i].a;
	}
	s[n+1].xjb=1.0*s[id].ab/2;
	sort(s+1,s+n+2,cmp);
	for(long long i=1;i<=n+1;i++){
		if(s[i].ab==0){
			ans+=m/(2*s[i].xjb)*2;
			break;
		}
		else{
			ans++;
			m-=s[i].xjb;
		}
	}
	cout<<ans;
	return 0;
}
