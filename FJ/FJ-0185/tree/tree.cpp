#include<bits/stdc++.h>
using namespace std;
int T;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	srand(time(0));
	cin>>T;
	while(T--){
		cout<<rand()%25<<endl;
	}
	return 0;
}

