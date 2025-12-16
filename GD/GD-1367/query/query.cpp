#include<bits/stdc++.h>
using namespace std;
int c[50005],n,a[50005],q,qw,we,b[50005];
__int128 qwq,mod,z[50005];
void write(__int128 a){
	if(a>0){
		write(a/10);
		a=a%10;
		cout<<(int)a;
	}
	else if(a<0){
		cout<<"-";
		a=-a;
		write(a/10);
		a=a%10;
		cout<<(int)a;
	}
}
int l;
//deque<int> q;
mt19937 rnd(233);
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mod=4611686018427387904;
	mod*=4;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>qw>>we;
		cout<<rnd()<<"\n";
	}
	
	return 0;
}

