#include <iostream>
#include <cstdio>
#include <vector>
#include <queue>
#define i64 long long 
#include <algorithm>

using namespace std;

const i64 MXN=100005;
const i64 MAX=0x3f3f3f3f3f3f3f3f;
struct nd{
	i64 nds,mj,mo;
};
i64 n,m;
pair<i64,i64> arr[MXN];
i64 brr[MXN*2];
i64 mins=MAX;
i64 ans;
i64 tot;
i64 nm;
int pos;

int main(){
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	nm=m;
	for(int i=1;i<=n;i++){
		i64 ta,tb;
		cin>>ta>>tb;
		arr[i].first=ta,arr[i].second=tb;
		mins=min(mins,ta+tb);
	}
	//for(int i=1;i<=n;i++) cout<<arr[i].first<<" "<<arr[i].second<<endl;cout<<endl;
	for(int i=1;i<=n;i++){
		brr[++pos]=arr[i].first;
		if(arr[i].first+arr[i].second==mins) brr[++pos]=arr[i].second;
	}
	sort(brr+1,brr+1+pos);
	//for(int i=1;i<=pos;i++) cout<<brr[i]<<" ";cout<<endl;
	for(int i=1;i<=pos;i++){
		if(brr[i]<=nm){
			nm-=brr[i];
			tot++;
		}else break;
		ans=max(ans,tot+(nm/mins)*2);
		//cout<<brr[i]<<" "<<ans<<endl;
	}
	cout<<ans<<endl;
	return 0;
}
 
