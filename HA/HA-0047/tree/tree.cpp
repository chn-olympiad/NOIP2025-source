#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+10;
priority_queue<pair<int ,int > , vector<pair<int, int> > ,greater<pair<int,int> > >q; 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int a,b;
	cin>>a>>b;
	cout<<a+b;
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
