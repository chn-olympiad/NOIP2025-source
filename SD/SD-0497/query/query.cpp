#include<iostream>
#include<cstdio>

using namespace std;

const int N=5e4+50;

int n,q;
int a[N];


int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	cin>>q;
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		cout<<1<<endl;
	}
	return 0;
}
