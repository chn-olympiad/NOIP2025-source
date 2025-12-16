#include<bits/stdc++.h>
using namespace std;
long long n,m,D=1000000000000,ans=0;
struct node{
	long long a,b;
};
node s[100005];
bool cmp(node a,node b){
	if(a.a!=b.a) return a.a<b.a;
	else return a.b<b.b;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].a>>s[i].b;
		D=min(D,s[i].a+s[i].b);
	}
	ans+=(m/D)*2;
	m=m%D;
	if(m>0){
		sort(s+1,s+1+n,cmp);
		while(m>=s[1].a){
			ans++;
			m-=s[1].a;
			swap(s[1].a,s[1].b);
			sort(s+1,s+1+n,cmp);
		}
		
	} 
	cout<<ans;
	return 0;
} 
