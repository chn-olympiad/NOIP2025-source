#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long num;
bool k;
struct node{
	long long a,b;
	long long ans;
}candy[10100];
bool cmp(node x,node y){
	if(x.ans!=y.ans)return x.ans <y.ans ;
	else return x.a <y.a;
}
                               
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy,out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>candy[i].a >>candy[i].b ;
		candy[i].ans =candy[i].a +candy[i].b;
	}
	sort(candy+1,candy+1+n,cmp);
	num+=m/candy[1].ans ;
	m=m%candy[1].ans ;
	num*=2;
    if(m>candy[1].a )num++;
	cout<<num<<endl;
	return 0;
}
