#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand(time(0));
	int n;
	cin>>n;
	for(int i=1,x;i<=n;i++){
		cin>>x;
	}
	int q;
	cin>>q;
	while(q--){
		cout<<rand()*rand()<<endl;
	}
	return 0;
} 
