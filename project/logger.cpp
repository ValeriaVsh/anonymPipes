#include "logger.h"

#include "loggerlevel1.h"
#include "loggerlevel2.h"
#include "loggerlevel3.h"

std::unique_ptr<Logger> Logger::GetLogger(Level level)
{
	if (level == Level::Level1)
	{
		return std::make_unique<LoggerLevel1>();
	}
	if (level == Level::Level2)
	{
		return std::make_unique<LoggerLevel2>();
	}
	if (level == Level::Level3)
	{
		return std::make_unique<LoggerLevel3>();
	}
	return nullptr;
}

std::unique_ptr<Logger> Logger::GetLogger(Level level, char* filename)
{
	if (level == Level::Level1)
	{
		return std::make_unique<LoggerLevel1>(filename);
	}
	if (level == Level::Level2)
	{
		return std::make_unique<LoggerLevel2>(filename);
	}
	if (level == Level::Level3)
	{
		return std::make_unique<LoggerLevel3>(filename);
	}
	return nullptr;

}