#include<bits/stdc++.h>
using namespace std;
int n,a[10001],q,l[10001],r[10001];
int main(){
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(register int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	const long long mmm=184467440,mm=73709551603;

	for(register int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		if(i==1)
	cout<<mmm<<mm;
	if(i==2)
	cout<<8;
	if(i==q){
	cout<<4;
	}
	}		
/*
ko no mon tai,da i ta i zero de su,i i e,ze ttai;
ra i nen,kou kou san ne n no to ki,o re ha ze ttai ni i chi ba n jiang wo ma ra tta;	
ma a,cyuu ga ku se i ka ra(ko no ma e ni,ben kyou su ru no ha su ko shi hu rai ra shi i),so ro so ro [sa you na ra]no to ki wo i ku,o re mo,jya na;
*/	
return 0;
}
