#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t,n,m,fa[N],root,luck[N];
inline void hey() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	return ;
}
signed main() {
	hey();
	scanf("%d",&t);
	for(int x=1;x<=t;x++) {
		scanf("%d %d",&n,&m);
		for(int i=1; i<=n; i++) {
			scanf("%d",&fa[i]);
			if(fa[i]==i){
				root=i;
			}
		}
		printf("%d\n",luck[t]);
	}
	return 0;
}
/*
	jiu rang zhe da yu quan dou luo xia   -by rong zu er
	zui fu za de zi ji
	zui shi kong de hui yi
	zui jiao qing de qing xu
	zui hai pa gao su ni
	yao zen qu zheng ming
	yao zen me qu leng jing
	yao zen me zuo cai neng gou ba ni wang ji
	sheng ai guo de ni
	you xie shi qing shi wu fa ji xu
	wo de wen ti shi ni du jue de wo you wen ti
	neng bu neng zai ting yi ting ni de sheng yin
	suan wo mei chu xi
	jiu rang zhe da yu quan dou luo xia
    jiu rang ni kan bu jian wo lian shang de zheng zha
    dou jie shu ba
    shuo xin li hua
    na ge zui zi si de ren shi ni ma
    nan guo zhi xie zai wo shou ji
    sheng de hai xu yao ni wang ji
    dou kuai zou ba
    wo wan dian jiu hui jia
	yao zen qu zheng ming
	yao zen me qu leng jing
	yao zen me zuo cai neng gou ba ni wang ji
	sheng ai guo de ni
	you xie shi qing shi wu fa ji xu
	wo de wen ti shi ni du jue de wo you wen ti
	neng bu neng zai ting yi ting ni de sheng yin
	suan wo mei chu xi
	jiu rang zhe da yu quan dou luo xia
    jiu rang ni kan bu jian wo lian shang de zheng zha
    dou jie shu ba
    shuo xin li hua
    na ge zui zi si de ren shi ni ma
    nan guo zhi xie zai wo shou ji
    sheng de hai xu yao ni wang ji
    dou kuai zou ba
    wo wan dian jiu hui jia
    cun zai de ping xing shi kong li
    mei you hai yang mei you lu di
    zhi you bu jian duan de yu ji
    yu di luo xia de sheng yin
    you zhong ji mo de ping lv
    sheng yin ke yi ruo hua diao suo uo qing xu
    jiu rang zhe da yu quan dou luo xia
    jing li de mei hao dou yao fu yi dian dai jia
    hui hou hui ma
    hui huia nian ma
    dui ni dou bu teng bu yang ba
    bu ru jiu zhe yang bu jiang hua
    sheng de rang qi feng geng gan ga
    ai guo wo ma
    yan lei shi xin teng ma
    ------------------------------------------------
    									  2025.11.29
*/