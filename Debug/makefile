################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

-include ../makefile.init

RM := rm -rf

# All of the sources participating in the build are defined here
-include sources.mk
-include Drivers/STM32H5xx_HAL_Driver/Src/subdir.mk
-include Drivers/STM32F4xx_HAL_Driver/Src/subdir.mk
-include Core/Startup/subdir.mk
-include Core/Src/subdir.mk
-include objects.mk

ifneq ($(MAKECMDGOALS),clean)
ifneq ($(strip $(S_DEPS)),)
-include $(S_DEPS)
endif
ifneq ($(strip $(S_UPPER_DEPS)),)
-include $(S_UPPER_DEPS)
endif
ifneq ($(strip $(C_DEPS)),)
-include $(C_DEPS)
endif
endif

-include ../makefile.defs

OPTIONAL_TOOL_DEPS := \
$(wildcard ../makefile.defs) \
$(wildcard ../makefile.init) \
$(wildcard ../makefile.targets) \


BUILD_ARTIFACT_NAME := STM32H562RGT6_4.3TFT_SSD1963_16Bit
BUILD_ARTIFACT_EXTENSION := elf
BUILD_ARTIFACT_PREFIX :=
BUILD_ARTIFACT := $(BUILD_ARTIFACT_PREFIX)$(BUILD_ARTIFACT_NAME)$(if $(BUILD_ARTIFACT_EXTENSION),.$(BUILD_ARTIFACT_EXTENSION),)

# Add inputs and outputs from these tool invocations to the build variables 
EXECUTABLES += \
STM32H562RGT6_4.3TFT_SSD1963_16Bit.elf \

MAP_FILES += \
STM32H562RGT6_4.3TFT_SSD1963_16Bit.map \

SIZE_OUTPUT += \
default.size.stdout \

OBJDUMP_LIST += \
STM32H562RGT6_4.3TFT_SSD1963_16Bit.list \

OBJCOPY_HEX += \
STM32H562RGT6_4.3TFT_SSD1963_16Bit.hex \

OBJCOPY_BIN += \
STM32H562RGT6_4.3TFT_SSD1963_16Bit.bin \


# All Target
all: main-build

# Main-build Target
main-build: STM32H562RGT6_4.3TFT_SSD1963_16Bit.elf secondary-outputs

# Tool invocations
STM32H562RGT6_4.3TFT_SSD1963_16Bit.elf STM32H562RGT6_4.3TFT_SSD1963_16Bit.map: $(OBJS) $(USER_OBJS) C:\Users\Zver\Documents\ST.COM\STM32H562RGT6_4.3TFT_SSD1963_16Bit\STM32H562RGTX_FLASH.ld makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-gcc -o "STM32H562RGT6_4.3TFT_SSD1963_16Bit.elf" @"objects.list" $(USER_OBJS) $(LIBS) -mcpu=cortex-m33 -T"C:\Users\Zver\Documents\ST.COM\STM32H562RGT6_4.3TFT_SSD1963_16Bit\STM32H562RGTX_FLASH.ld" --specs=nosys.specs -Wl,-Map="STM32H562RGT6_4.3TFT_SSD1963_16Bit.map" -Wl,--gc-sections -static --specs=nano.specs -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb -Wl,--start-group -lc -lm -Wl,--end-group
	@echo 'Finished building target: $@'
	@echo ' '

default.size.stdout: $(EXECUTABLES) makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-size  $(EXECUTABLES)
	@echo 'Finished building: $@'
	@echo ' '

STM32H562RGT6_4.3TFT_SSD1963_16Bit.list: $(EXECUTABLES) makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-objdump -h -S $(EXECUTABLES) > "STM32H562RGT6_4.3TFT_SSD1963_16Bit.list"
	@echo 'Finished building: $@'
	@echo ' '

STM32H562RGT6_4.3TFT_SSD1963_16Bit.hex: $(EXECUTABLES) makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-objcopy  -O ihex $(EXECUTABLES) "STM32H562RGT6_4.3TFT_SSD1963_16Bit.hex"
	@echo 'Finished building: $@'
	@echo ' '

STM32H562RGT6_4.3TFT_SSD1963_16Bit.bin: $(EXECUTABLES) makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-objcopy  -O binary $(EXECUTABLES) "STM32H562RGT6_4.3TFT_SSD1963_16Bit.bin"
	@echo 'Finished building: $@'
	@echo ' '

# Other Targets
clean:
	-$(RM) STM32H562RGT6_4.3TFT_SSD1963_16Bit.bin STM32H562RGT6_4.3TFT_SSD1963_16Bit.elf STM32H562RGT6_4.3TFT_SSD1963_16Bit.hex STM32H562RGT6_4.3TFT_SSD1963_16Bit.list STM32H562RGT6_4.3TFT_SSD1963_16Bit.map default.size.stdout
	-@echo ' '

secondary-outputs: $(SIZE_OUTPUT) $(OBJDUMP_LIST) $(OBJCOPY_HEX) $(OBJCOPY_BIN)

fail-specified-linker-script-missing:
	@echo 'Error: Cannot find the specified linker script. Check the linker settings in the build configuration.'
	@exit 2

warn-no-linker-script-specified:
	@echo 'Warning: No linker script specified. Check the linker settings in the build configuration.'

.PHONY: all clean dependents main-build fail-specified-linker-script-missing warn-no-linker-script-specified

-include ../makefile.targets
