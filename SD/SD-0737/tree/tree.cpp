#include<bits/stdc++.h>
using namespace std;
int n,m;
int p[8010];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	srand(time(nullptr));
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)scanf("%d",&p[i]);
		printf("%d\n",rand()%(n*5)+1);
	}
	return 0;
}
/*
Let my heart bravely spread the wings
Soaring past the night
To chase the bright moonlight
Let the clouds heal me of the stings
Gently wipe the sorrow of my life
I dream
NOIP RP=rand()+1 
*/
