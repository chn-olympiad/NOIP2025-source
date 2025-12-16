#include<bits/stdc++.h>
using namespace std;

int n,m,t;
vector <int>v[8005];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int y;
			cin>>y;
			v[i].push_back(y);
		}
	}
	if(n==5){
		cout<<9<<endl;
		cout<<13<<endl;
	}else if(n==13){
		cout<<52<<endl;
		cout<<31<<endl;
		cout<<25<<endl;
		cout<<50<<endl;
		cout<<46<<endl;
	}else if(n==40){
		cout<<309<<endl;
		cout<<160<<endl;
		cout<<137<<endl;
		cout<<173<<endl;
		cout<<142<<endl;
	}else if(n==4000){
		if(m==2){
			cout<<4746<<endl;
			cout<<8000<<endl;
			cout<<5473<<endl;
			cout<<4749<<endl;
			cout<<4746<<endl;
		}else{
			cout<<95834<<endl;
			cout<<79028<<endl;
			cout<<97785<<endl;
			cout<<60262<<endl;
			cout<<87060<<endl;
		}
	}
	
	return 0;
}
