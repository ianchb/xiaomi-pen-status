#pragma once

#include <QByteArray>
#include <QtGlobal>

#include <array>

inline QByteArray focusPenProPinchLevelCommand(int level)
{
	static const std::array<std::array<quint16, 2>, 5> thresholds = {{
		{{90, 45}}, {{180, 90}}, {{270, 135}}, {{360, 180}}, {{450, 225}}
	}};
	const auto values = thresholds.at(
		static_cast<size_t>(qBound(1, level, 5) - 1));
	QByteArray command;
	command.reserve(6);
	command.append(char(0x5c));
	command.append(char(0x04));
	for (quint16 value : values) {
		command.append(char(value >> 8));
		command.append(char(value & 0xff));
	}
	return command;
}
