//#4 wa -1 #6 -2	#7
#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long fir[N],sec[N],m,n,sta[N],ans,minn=N,minx;
struct node{
	long long x,y,he;
	bool sta=0;
}ly[N];
bool cmp(node aa,node bb){
	return aa.x<bb.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>ly[i].x>>ly[i].y;
		ly[i].he=ly[i].x+ly[i].y;
		if(ly[i].he<minn){
		minn=ly[i].he;
		minx=ly[i].x;
	}
}
	sort(ly+1,ly+1+n,cmp);	
	ans+=(m/minn)*2;
	m=m%minn;
	if(m!=0){
		for(int i=1;i<=n;i++){
			if(m<ly[i].x)	break;
			m-=ly[i].x;
			ans++;
		}
	}
	cout<<ans;
			
	fclose(stdin);
	fclose(stdout);
	return 0;
}
