import esphome.codegen as cg
import esphome.config_validation as cv
from esphome.const import CONF_ID

cors_headers_ns = cg.esphome_ns.namespace("cors_headers")
CorsHeaders = cors_headers_ns.class_("CorsHeaders", cg.Component)

CONFIG_SCHEMA = cv.Schema({
    cv.GenerateID(): cv.declare_id(CorsHeaders),
}).extend(cv.COMPONENT_SCHEMA)

async def to_code(config):
    var = cg.new_Pvariable(config[CONF_ID])
    await cg.register_component(var, config)
