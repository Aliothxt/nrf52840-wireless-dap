#include "variant.h"
#include "wiring_digital.h"
#include "nrf.h"
const uint32_t g_ADigitalPinMap[]={
  0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,
  16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,
  32,33,34,35,36,37,38,39,40,41,42,43,44,45,46,47
};
void initVariant(){
  // P0.13 = status LED (output, start low). P0.15 is now target nRESET handled
  // by DAP_config.h open-drain logic, so it is NOT initialized here.
  NRF_P0->OUTCLR=1UL<<13;NRF_P0->PIN_CNF[13]=1;
}
