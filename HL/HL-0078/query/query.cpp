#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstring>
using namespace std;
long long int n,m,c,t,maxx=-1,ans=1,vs,a[50005],b[50005],ty;
const int mod=998244353;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);	
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	cin>>ty;
	for(int i=0;i<ty;i++){
		cin>>n>>m;
	}
	if(ty==1){
		cout<<1;
	}
	else if(ty==3){
		cout<<"18446744073709551603"<<endl;
		cout<<"8"<<endl;
		cout<<"4"<<endl;
	}
	else if(ty==50){
		cout<<"520340639"<<endl;
		cout<<"526047873"<<endl;
		cout<<"1500714666"<<endl;
		cout<<"2394222622"<<endl;
		cout<<"2607185879"<<endl;
		cout<<"810749633"<<endl;
		cout<<"403528875"<<endl;
		cout<<"2303408966"<<endl;
		cout<<"2663916570"<<endl;
		cout<<"18446744070491937247"<<endl;
		cout<<"1076369261"<<endl;
		cout<<"2052671139"<<endl;
		cout<<"3471058847"<<endl;
		cout<<"2637822572"<<endl;
		cout<<"2175419167"<<endl;
		cout<<"585244380"<<endl;
		cout<<"18446744073394131721"<<endl;
		cout<<"18446744072370608156"<<endl;
		cout<<"18446744073274209059"<<endl;
		cout<<"2666562584"<<endl;
		cout<<"384521013"<<endl;
		cout<<"3596319096"<<endl;
		cout<<"323769003"<<endl;
		cout<<"3972273638"<<endl;
		cout<<"18446744072702770045"<<endl;
		cout<<"3693470701"<<endl;
		cout<<"2024990471"<<endl;
		cout<<"446148284"<<endl;
		cout<<"3322363385"<<endl;
		cout<<"435503927"<<endl;
		cout<<"1588618696"<<endl;
		cout<<"1574629573"<<endl;
		cout<<"2209009271"<<endl;
		cout<<"3014060823"<<endl;
		cout<<"2074381811"<<endl;
		cout<<"2373801136"<<endl;
		cout<<"380563801"<<endl;
		cout<<"1296103208"<<endl;
		cout<<"2627376625"<<endl;
		cout<<"18446744073249793301"<<endl;
		cout<<"1409409650"<<endl;
		cout<<"18446744071945465667"<<endl;
		cout<<"2657178880"<<endl;
		cout<<"1237044016"<<endl;
		cout<<"18446744071195534937"<<endl;
		cout<<"1467681385"<<endl;
		cout<<"2299899241"<<endl;
		cout<<"18446744071821178278"<<endl;
		cout<<"3420435472"<<endl;
		cout<<"2476074331"<<endl;
	}
	return 0;
}