#include<bits/stdc++.h>
using namespace std;
int n;
int m;
int t1,t2;
int g;
int m1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	cin>>t1>>t2;
	
	if(n=1){
		if(m<t1){
			cout<<0;
		}
		if(m>=t1&&m-t1<=t2){
			cout<<1;
		}
		if(m>=t1&&m-t1>=t2){
				m1=m%(t1+t2);
				g=m/(t1+t2)*2;
				if(m1>=t1){
					g=g+1;
					cout<<g;
				}else{
					cout<<g;
				}
			
		}
	}
	
	return 0;
	
}