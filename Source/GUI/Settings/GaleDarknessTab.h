// GaleDarknessTab.h
#pragma once

#include <QLineEdit>
#include <QComboBox>
#include <QWidget>
#include <optional>

#include "../GUICommon.h"
#include "../../Common/CommonTypes.h"
#include "CommonPredictorFiltersWidget.h"

class GaleDarknessTab : public QWidget
{
public:
  GaleDarknessTab(QWidget* parent = nullptr);
  ~GaleDarknessTab();

  CommonPredictorFiltersWidget* getEeveeFiltersWidget() const;
  GUICommon::shininess getShininess() const;
  GUICommon::gender getGender() const;
  std::optional<u32> getAntiPID() const;
  bool getPalVersionEnabled() const;

  void setShininess(const GUICommon::shininess shininess);
  void setGender(const GUICommon::gender gender);
  void setAntiPID(const QString& pidStr);
  void setPalVersionEnabled(const bool palVersionEnabled);

private:
  CommonPredictorFiltersWidget* m_predictorFiltersEevee;
  QComboBox* m_cmbShininess;
  QComboBox* m_cmbGender;
  QCheckBox* m_chkPalVersion;
  QLineEdit* m_leAntiPID;
};
