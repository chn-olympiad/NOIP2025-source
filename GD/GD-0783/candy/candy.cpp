#include <bits/stdc++.h>
using namespace std;
long long a[100100],b[100100],su[100100],c=0,mins=LONG_LONG_MAX,idx=0,n,m,cnt=0; 
int main(){
	long long i,k;
	ifstream fin("candy.in");
	ofstream fout("candy.out");
	fin>>n>>m;
	for(i=1;i<=n;i++){
		fin>>a[i]>>b[i];
		su[i]=a[i]+b[i];
		if(su[i]<mins) idx=i,c=max(a[i],b[i])-min(a[i],b[i]);
		mins=min(mins,su[i]);
	}
	for(i=1;i<=n;i++){
		if(su[i]==mins){
			k=max(a[i],b[i])-min(a[i],b[i]);
			if(k<c) idx=i,c=k;
		}
	}
	for(i=1;i<=n;i++){
		if(i!=idx){
		if(a[i]<=(a[idx]+b[idx])/2){
			if(m-a[i]>=0) m-=a[i],cnt++,a[i]=b[i];
		}
		}
	}
	cnt=cnt+(m/su[idx])*2;
	m=m%su[idx];
	if(m>=a[idx]) cnt++;
	else{
		for(i=1;i<=n;i++){
		if(i!=idx){
		if(a[i]<=m){
			m-=a[i],cnt++;
		}
		}
	}
	}
	fout<<cnt<<endl;
	fin.close();
	fout.close();
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
