#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
int x[MAXN],y[MAXN],z[MAXN]={INT_MAX,INT_MAX};
int ncgc(int x,int y,int m){
	int c=0;
	c+=(m/(x+y))*2;
	m%=(x+y);
	if(m>=x)c++;
	return c;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,candys=0;
	cin >> n >>m;
	int ind=1,minn=INT_MAX;
	for(int i=1;i<=n;i++){
		cin >> x[i] >> y[i];
		if(x[i]+y[i]<minn||((x[i]+y[i]==minn)&&x[i]<x[ind])){
			minn=x[i]+y[i];
			ind=i;
		}
	}
	int idz=1;
	for(int i=1;i<=n;i++){
		if(x[i]>=x[ind])continue;
		int mid,l=1,r=idz;
		while(l<r){
			mid=(l+r)/2;
			if(z[mid]<x[i]){
				l=mid+1;
			}
			else{
				r=mid;
			}
		}
		z[idz]=x[i];
		int f;
		for(int j=idz;j>l;j--){
			f=z[j-1];
			z[j-1]=z[j];
			z[j]=f;
		}
		idz++;
	}
	
	for(int i=1;i<idz;i++){
		int nc=ncgc(x[ind],y[ind],m);
		if(m>z[i]&&nc-ncgc(x[ind],y[ind],m-z[i])<2){
			m-=z[i];
			candys++;
		}
		else{
			break;
		}
	}
	candys+=ncgc(x[ind],y[ind],m);
	cout << candys;
	return 0;
} 
