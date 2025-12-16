#include<bits/stdc++.h>
using namespace std;

int qread(){
	char c=getchar();
	int x=0;
	while(!isdigit(c)){
		c=getchar();
	}
	while(isdigit(c)){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}

int n,m;

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c=qread(),t=qread();
	while(t--){
		n=qread();
		m=qread();
		vector<int> arr(n,0);
		bool all_same=true;
		for(int i=0;i<n;i++){
			arr[i]=qread();
			if(i>=1)all_same=all_same&&arr[i]==arr[i-1];
		}
		if(all_same){
			printf("%d",int(pow(2,n)));
			return 0;
		}
		if(n==1){
			printf("1");
			return 0;
		}
		if(m==2){
			sort(arr.begin(),arr.end());
			
		}
	}
	
	return 0;
}
