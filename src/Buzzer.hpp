#pragma once

#include <driver/gpio.h>
#include <driver/ledc.h>
#include <soc/soc.h>

namespace YOBA {
	class Buzzer {
		public:
			Buzzer(const gpio_num_t pin, const ledc_channel_t LEDCChannel, const ledc_timer_t LEDCTimer = LEDC_TIMER_0);
			void setup() const;
			void setState(const bool value) const;
			void setFrequency(const uint32_t value) const;

		private:
			constexpr static uint8_t _resolutionBits = 12;
			constexpr static uint32_t _maxFrequencyHz = APB_CLK_FREQ / (1 << _resolutionBits);
			constexpr static uint32_t _duty = (1 << _resolutionBits) / 2;
			constexpr static ledc_mode_t _LEDCMode = LEDC_LOW_SPEED_MODE;

			gpio_num_t _pin;
			ledc_channel_t _LEDCChannel;
			ledc_timer_t _LEDCTimer;
	};
}