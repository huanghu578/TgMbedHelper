#ifndef __TG_MBED_HELPER_H__
#define __TG_MBED_HELPER_H__
#include "mbed.h"
#define TG_ERR_FILE error("%s\n",__FILE__)
#define TG_ERR_FUN error("%s\n",__func__)
#define TG_ERR_LINE error("%d\n",__LINE__)
#define TG_ERR_FILE_FUN_LINE error("%s,%s,%d\n",__FILE__,__func__,__LINE__)

#define TG_DEBUG_FILE_FUN_LINE(x) debug("%s,%s,%d:%s\n",__FILE__,__func__,__LINE__,#x)



#endif  //__TG_MBED_HELPER_H__



