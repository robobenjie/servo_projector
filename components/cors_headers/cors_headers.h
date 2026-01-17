#pragma once

#include "esphome/core/component.h"

#ifdef USE_ARDUINO
#include <ESPAsyncWebServer.h>
#endif

namespace esphome {
namespace cors_headers {

class CorsHeaders : public Component {
 public:
  void setup() override;
};

}  // namespace cors_headers
}  // namespace esphome
