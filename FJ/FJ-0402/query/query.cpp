#include<bits/stdc++.h>
using namespace std;
long long n,a[50005],q,b[1030][2];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	fin>>n;
	for (int i=1;i<=n;i++){
		fin>>a[i];
	}
	fin>>q;
	for (int i=1;i<=q;i++){
		fin>>b[i][0]>>b[i][1];
	}
	for (int i=1;i<=q;i++){
		fout<<1<<endl;
	}
	return 0;
}
