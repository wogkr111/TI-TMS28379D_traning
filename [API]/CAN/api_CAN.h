#ifndef API_CAN_H_
#define API_CAN_H_

#include <stdarg.h>

typedef enum
{
    API_CANA,
    API_CANB,
    API_CAN_END,
}eApiCanCh;

typedef struct
{
    uint32_t id   : 29;
    uint32_t type : 3; // 0 : STD, 1: EXT
    uint16_t dlc;
    uint16_t dat[8];
}eApiCanMsg;


int ApiCanInit(void);
int ApiCanTask(void);
int ApiCanSendMsg(eApiSrlCh ch, eApiCanMsg* msg);
int ApiCanReadMsg(eApiSrlCh ch, eApiCanMsg* msg);

#endif /* API_CAN_H_ */
