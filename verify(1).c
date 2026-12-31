#include "test.h"
extern const Suite linked_list_suite, tree_suite, queue_suite, stack_suite, sort_suite;
int test_optional;
int main(void){
    const Suite *list[]={&linked_list_suite,&tree_suite,&queue_suite,&stack_suite,&stack_suite,&sort_suite};
    int ids[]={1,4,5,6,7,8},passed=0;
    for(int i=0;i<6;i++){
        for(size_t j=0;j<list[i]->count;j++){
            const Test *t=list[i]->cases+j;
            if(t->id!=ids[i]) continue;
            int ok=t->run();
            printf("%02d  %-20s %s\n",t->id,t->name,ok?"PASS":"FAIL");
            passed+=ok;
        }
    }
    printf("Passed %d / 6\n",passed);
    return passed!=6;
}
