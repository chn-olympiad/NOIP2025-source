#include<bits/stdc++.h>
using namespace std;

const int MAXN=5050;
const int mod=9982344353;

int c,t;
int n,m;

int a[MAXN];

void A(){
	
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i]; 
		bool kd=1;
		for(int i=1;i<n;i++) if(a[i]!=a[i+1]) kd=0;
		if(kd) A(); 
	}
	return 0;
}


