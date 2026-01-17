#include "cors_headers.h"

namespace esphome {
namespace cors_headers {

void CorsHeaders::setup() {
#ifdef USE_ARDUINO
  DefaultHeaders::Instance().addHeader("Access-Control-Allow-Methods", "GET, POST, OPTIONS");
  DefaultHeaders::Instance().addHeader("Access-Control-Allow-Headers", "content-type");
#endif
}

}  // namespace cors_headers
}  // namespace esphome
