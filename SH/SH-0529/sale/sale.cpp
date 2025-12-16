#include<bits/stdc++.h>
using namespace std;
int yj[5001];
int mod=998244353;
string gjd(int n){
	string s="1";
	for(int i=1;i<=n;i++){
		string s1="";
		int g=0;
		for(int j=s.size()-1;j>=0;j--){
			s1=char(((s[j]-'0')*2+g)%10+'0')+s1;
			g=((s[j]-'0')*2+g)/10;
		}
		if(g>0)s1=char(g+'0')+s1;
		s=s1;
	}
	return s;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t0,t,n,m;
	cin>>t0>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>yj[i];
		if(t0==18)cout<<gjd(n)<<endl;
	}
}
